// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af598、FUN_0019a4c8，操作全局量 DAT_00322a98，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00198378
// 地址：0x198378
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Switch with 1 destination removed at 0x00198392 */

void FUN_00198378(int param_1,int param_2)

{
  *(int *)(param_1 + 0x24) = param_2;
  if (param_2 == 0xf) {
    *(int *)(*(int *)(param_1 + 0x78) + 0x10) = *(int *)(*(int *)(param_1 + 0x78) + 0x10) + -1;
    if (*(int *)(param_1 + 8) != 0) {
      FUN_001af598(*(int *)(param_1 + 8) + 0x2b8,param_1 + 0x18,0);
    }
    *(undefined4 *)(param_1 + 8) = 0;
    FUN_0019a4c8(param_1);
    return;
  }
  if (*(code **)(&DAT_00322a98 + param_2 * 4) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00198388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_00322a98 + param_2 * 4))();
  return;
}
