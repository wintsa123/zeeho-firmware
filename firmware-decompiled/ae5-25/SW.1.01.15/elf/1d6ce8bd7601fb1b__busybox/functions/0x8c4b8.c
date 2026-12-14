// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_0009e614、FUN_0009e5a2，操作全局量 DAT_000da078、DAT_0009e059，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008c4b8
// 地址：0x8c4b8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0008c4b8(uint *param_1,undefined *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + -0x2c) == 0) {
    *(undefined **)(iVar1 + -0x2c) = &DAT_000da078;
  }
  if (param_2 == (undefined *)0x0) {
    param_2 = &DAT_0009e059;
  }
  FUN_0009e614(&DAT_000da278);
  uVar2 = DAT_000da498;
  do {
    if (*(int *)(&DAT_000da298 + uVar2 * 4) == 0) {
      *(undefined **)(&DAT_000da298 + uVar2 * 4) = param_2;
      *param_1 = uVar2;
      DAT_000da498 = uVar2;
      FUN_0009e5a2(&DAT_000da278);
      return 0;
    }
    uVar2 = uVar2 + 1 & 0x7f;
  } while (DAT_000da498 != uVar2);
  FUN_0009e5a2(&DAT_000da278);
  return 0xb;
}
