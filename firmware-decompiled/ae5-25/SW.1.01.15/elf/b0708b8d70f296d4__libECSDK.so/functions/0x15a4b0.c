// 功能：实现 RemoveAuthRecord：清理、释放相关资源或注销对象；调用 DomainNameHashValue、AuthGroupForRecord、GetRRDisplayString_rdb、LogMsgWithLevel，使用字符串 "RemoveAuthRecord: ERROR!! AuthGroup not found…"，并访问全局量 LAB_0015a50c，根据条件分支处理。
// 名称：RemoveAuthRecord
// 地址：0x15a4b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RemoveAuthRecord(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;

  uVar1 = DomainNameHashValue(param_3[8]);
  piVar7 = param_3 + 1;
  iVar2 = AuthGroupForRecord(param_2,uVar1 % 499,piVar7,uVar1,param_4);
  if (iVar2 == 0) {
    uVar3 = GetRRDisplayString_rdb(piVar7,param_3[9] + 4,param_1 + 0x37);
    LogMsgWithLevel(0,"RemoveAuthRecord: ERROR!! AuthGroup not found for %s",uVar3);
  }
  else {
    piVar4 = *(int **)(iVar2 + 8);
    piVar6 = (int *)(iVar2 + 8);
    while (piVar5 = piVar6, piVar4 != (int *)0x0) {
      while (piVar6 = piVar4, param_3 != piVar6) {
        piVar4 = (int *)*piVar6;
        piVar5 = piVar6;
        if ((int *)*piVar6 == (int *)0x0) goto LAB_0015a50c;
      }
      piVar4 = param_3;
      if (mDNS_LoggingEnabled != 0) {
        uVar3 = GetRRDisplayString_rdb(piVar7,param_3[9] + 4,param_1 + 0x37);
        LogMsgWithLevel(3,"RemoveAuthRecord: removing auth record %s from table",uVar3);
        piVar4 = (int *)*piVar5;
      }
      piVar4 = (int *)*piVar4;
      *piVar5 = (int)piVar4;
      piVar6 = piVar5;
    }
LAB_0015a50c:
    *(int **)(iVar2 + 0xc) = piVar6;
  }
  return iVar2;
}
