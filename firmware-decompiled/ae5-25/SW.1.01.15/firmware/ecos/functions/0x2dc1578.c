// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，操作全局量 PTR_FUN_ram_02de6870_ram_02ea6dc4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc1578
// 地址：0x2dc1578
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc1578(int param_1,undefined4 *param_2)

{
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    return 0xffffffff;
  }
  *param_2 = 6;
  param_2[1] = *(undefined4 *)(param_1 + 0x18);
  param_2[2] = 2;
  param_2[3] = 3;
  param_2[5] = &PTR_FUN_ram_02de6870_ram_02ea6dc4;
  FUN_ram_02d10b6c(*(undefined4 *)(param_1 + 0x290),0,0x458);
  param_2[4] = *(int *)(param_1 + 0x290) + 0xd8;
  return 0;
}
