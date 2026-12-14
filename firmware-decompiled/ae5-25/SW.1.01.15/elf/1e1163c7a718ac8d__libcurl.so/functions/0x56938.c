// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00056728，操作全局量 DAT_00075874、DAT_00076d34，根据条件分支处理，包含循环遍历。
// 名称：FUN_00056938
// 地址：0x56938
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00056938(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(param_1 + 0x7f8);
  if ((iVar1 != 0) &&
     ((*(int *)(param_1 + 0x78) == 0 || (-1 < *(int *)(*(int *)(param_1 + 0x78) + 4) << 0x1b)))) {
    uVar2 = 0;
    if (*(int *)(param_1 + 0x464) != 0) {
      do {
        FUN_00056728(uVar2 * 100 + iVar1);
        uVar2 = uVar2 + 1;
        iVar1 = *(int *)(param_1 + 0x7f8);
      } while (uVar2 < *(uint *)(param_1 + 0x464));
    }
    (*DAT_00075874)();
    *(undefined4 *)(param_1 + 0x7f8) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0005698e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00076d34 + 0x44))(param_1);
  return;
}
