// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e26292，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dcc440
// 地址：0x2dcc440
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc440(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  if (*(char *)(param_1 + 1) == '\0') {
    return 0;
  }
  FUN_ram_02e26292();
  return 0;
}
