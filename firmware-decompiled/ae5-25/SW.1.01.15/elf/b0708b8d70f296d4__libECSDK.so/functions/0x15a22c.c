// 功能：实现 SetNextQueryTime：查询、读取或获取所需数据；调用 LogMsgWithLevel、mDNS_busy、mDNS_reentrancy，使用字符串 "SetNextQueryTime: Lock not held! mDNS_busy (%…"，根据条件分支处理，读写参数对象字段。
// 名称：SetNextQueryTime
// 地址：0x15a22c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void SetNextQueryTime(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x30) + 1) {
    LogMsgWithLevel(0,"SetNextQueryTime: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)",
                    *(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x30),param_4);
  }
  if ((*(int *)(param_2 + 0x10) < 1) || (*(int *)(param_2 + 0x38) != 0)) {
    return;
  }
  if (*(short *)(param_2 + 0x132) == 0) {
    piVar1 = (int *)(param_1 + 0xf4);
    iVar2 = *(int *)(param_1 + 0xf4);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1fe4);
    piVar1 = (int *)(param_1 + 0x1fe4);
  }
  iVar3 = *(int *)(param_2 + 0x10) + *(int *)(param_2 + 0xc);
  if (0 < iVar2 - iVar3) {
    *piVar1 = iVar3;
  }
  return;
}
