// 功能：功能未能确认；可见对 __kmalloc、seq_open 的调用。
// 名称：__seq_open_private
// 地址：0xc04a8580
// 组件：Linux
// 反编译器：Ghidra 12.2

int __seq_open_private(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int extraout_r3;
  int iVar3;
  int iVar4;

  iVar1 = __kmalloc(param_3,0x24080c0);
  iVar4 = iVar1;
  if (iVar1 != 0) {
    iVar2 = seq_open(param_1,param_2);
    iVar3 = extraout_r3;
    if (-1 < iVar2) {
      iVar3 = *(int *)(param_1 + 0x78);
    }
    if (-1 < iVar2) {
      *(int *)(iVar3 + 0x48) = iVar1;
    }
    else {
      iVar4 = 0;
      kfree(iVar1);
    }
  }
  return iVar4;
}
