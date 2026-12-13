// 功能：设置 binfmt。
// 名称：set_binfmt
// 地址：0xc04963f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_binfmt(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;
  int iVar2;
  undefined4 uStack_10;

  iVar2 = *(int *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x178);
  iVar1 = *(int *)(iVar2 + 0x154);
  uStack_10 = param_4;
  if (iVar1 != 0) {
    module_put(*(undefined4 *)(iVar1 + 8));
    param_2 = extraout_r1;
    param_3 = extraout_r2;
  }
  *(int *)(iVar2 + 0x154) = param_1;
  if (param_1 == 0) {
    return;
  }
  __module_get(*(undefined4 *)(param_1 + 8),param_2,param_3,uStack_10);
  return;
}
