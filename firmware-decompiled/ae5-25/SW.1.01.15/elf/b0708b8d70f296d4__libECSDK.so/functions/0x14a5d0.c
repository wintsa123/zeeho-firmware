// 功能：实现 natTraversalHandlePortMapReply：解析输入并执行相应处理流程；调用 LogMsgWithLevel、__aeabi_uidiv，使用字符串 "UDP"，并访问全局量 LAB_0014a6aa，根据条件分支处理。
// 名称：natTraversalHandlePortMapReply
// 地址：0x14a5d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void natTraversalHandlePortMapReply
               (int param_1,int param_2,undefined4 param_3,int param_4,ushort param_5,uint param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;

  uVar4 = (uint)param_5;
  if (*(char *)(param_2 + 0x28) == '\x01') {
    pcVar5 = "UDP";
  }
  else if (*(char *)(param_2 + 0x28) == '\x02') {
    pcVar5 = "TCP";
  }
  else {
    pcVar5 = "?";
  }
  *(int *)(param_2 + 0x10) = param_4;
  iVar2 = mDNS_LoggingEnabled;
  iVar3 = mDNSPlatformOneSecond;
  if (param_4 != 0 || (param_6 == 0 || uVar4 == 0)) {
    if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(3,
                      "natTraversalHandlePortMapReply: %p Response %s Port %5d External Port %5d lease %d error %d"
                      ,param_2,pcVar5,
                      CONCAT11(*(undefined1 *)(param_2 + 0x2a),*(undefined1 *)(param_2 + 0x2b)),
                      (uint)(param_5 >> 8) | (uVar4 & 0xff) << 8,param_6,param_4);
    }
    iVar3 = mDNSPlatformOneSecond * 900;
    *(int *)(param_2 + 8) = iVar3;
    *(int *)(param_2 + 0xc) = iVar3 + *(int *)(param_1 + 0xdc);
    if (param_4 == 2) {
      *(undefined4 *)(param_2 + 0x10) = 0xfffeffe3;
    }
    else if (param_4 - 1U < 5) {
      *(undefined4 *)(param_2 + 0x10) = 0xfffeffe4;
    }
    return;
  }
  uVar1 = __aeabi_uidiv(999999999,mDNSPlatformOneSecond);
  if (uVar1 <= param_6) {
    param_6 = uVar1;
  }
  iVar3 = param_6 * iVar3 + *(int *)(param_1 + 0xdc);
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  *(int *)(param_2 + 4) = iVar3;
  if (*(ushort *)(param_2 + 0x2c) != uVar4) {
    if (iVar2 == 0) {
      *(undefined4 *)(param_2 + 0x14) = param_3;
      *(ushort *)(param_2 + 0x2c) = param_5;
      goto LAB_0014a6aa;
    }
    LogMsgWithLevel(3,
                    "natTraversalHandlePortMapReply: %p Response %s Port %5d External Port %5d changed to %5d"
                    ,param_2,pcVar5,
                    CONCAT11(*(undefined1 *)(param_2 + 0x2a),*(undefined1 *)(param_2 + 0x2b)),
                    CONCAT11(*(undefined1 *)(param_2 + 0x2c),*(undefined1 *)(param_2 + 0x2d)),
                    (uint)(param_5 >> 8) | (uVar4 & 0xff) << 8);
    iVar2 = mDNS_LoggingEnabled;
  }
  *(undefined4 *)(param_2 + 0x14) = param_3;
  *(ushort *)(param_2 + 0x2c) = param_5;
  if (iVar2 != 0) {
    LogMsgWithLevel(3,
                    "natTraversalHandlePortMapReply: %p Response %s Port %5d External Port %5d lease %d"
                    ,param_2,pcVar5,
                    CONCAT11(*(undefined1 *)(param_2 + 0x2a),*(undefined1 *)(param_2 + 0x2b)),
                    (uint)(param_5 >> 8) | (uVar4 & 0xff) << 8,param_6);
  }
LAB_0014a6aa:
  iVar2 = mDNSPlatformOneSecond * 2;
  iVar3 = (*(int *)(param_2 + 4) - *(int *)(param_1 + 0xdc)) / 2;
  *(int *)(param_2 + 8) = iVar3;
  if (iVar3 < iVar2) {
    *(int *)(param_2 + 8) = iVar2;
    iVar3 = iVar2;
  }
  *(int *)(param_2 + 0xc) = iVar3 + *(int *)(param_1 + 0xdc);
  *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xdc);
  return;
}
