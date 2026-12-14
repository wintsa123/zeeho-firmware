// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete__、munmap、FUN_414d7bdc、FUN_41562864，操作全局量 DAT_41782e90，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4156289c
// 地址：0x4156289c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4156289c(undefined4 *param_1)

{
  *param_1 = &DAT_41782e90;
  if ((void *)param_1[8] == (void *)0x0) {
    if ((void *)param_1[6] != (void *)0x0) {
      operator_delete__((void *)param_1[6]);
    }
  }
  else {
    munmap((void *)param_1[8],param_1[9]);
    param_1[8] = 0;
    param_1[9] = 0;
  }
  FUN_414d7bdc(param_1 + 7);
  FUN_41562864(param_1);
  return param_1;
}
