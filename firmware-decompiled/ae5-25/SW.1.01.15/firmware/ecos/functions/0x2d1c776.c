// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687de、FUN_ram_02e687ea，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d1c776
// 地址：0x2d1c776
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1c776(undefined4 *param_1,undefined4 *param_2)

{
  FUN_ram_02e687de();
  while( true ) {
    if (param_1 == (undefined4 *)0x0) {
      FUN_ram_02e687ea();
      return 0xffffffff;
    }
    if ((undefined4 *)*param_1 == param_2) break;
    param_1 = (undefined4 *)*param_1;
  }
  *param_1 = *param_2;
  FUN_ram_02e687ea();
  return 0;
}
