// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0003f4ea
// 地址：0x3f4ea
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f4ea(void)

{
  double in_d0;
  undefined4 local_10;

  local_10 = SUB84(in_d0,0);
  if (in_d0 < 0.0) {
    local_10 = SUB84(-in_d0,0);
  }
  return local_10;
}
