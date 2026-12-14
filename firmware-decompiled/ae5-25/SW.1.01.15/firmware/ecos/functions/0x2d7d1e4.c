// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2cf62，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d7d1e4
// 地址：0x2d7d1e4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02d7d1e4(int param_1)

{
  undefined1 local_14 [4];

  FUN_ram_02d2cf62(5,local_14);
  if (*(int *)(param_1 + 4) == 2) {
    return local_14[0];
  }
  return 0xff;
}
