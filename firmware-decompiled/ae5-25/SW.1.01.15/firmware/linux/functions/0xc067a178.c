// 功能：功能未能确认；可见对 inet_autobind 的调用。
// 名称：inet_sendmsg
// 地址：0xc067a178
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_sendmsg(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x14);
  if (*(short *)(iVar3 + 0xe) == 0) {
    iVar2 = *(int *)(iVar3 + 0x20);
    if (*(char *)(iVar2 + 0x78) == '\0') {
      iVar2 = inet_autobind(iVar3);
      if (iVar2 != 0) {
        return 0xfffffff5;
      }
      iVar2 = *(int *)(iVar3 + 0x20);
    }
  }
  else {
    iVar2 = *(int *)(iVar3 + 0x20);
  }
                    /* WARNING: Could not recover jumptable at 0xc067a18e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(iVar2 + 0x28))(iVar3,param_2,param_3);
  return uVar1;
}
