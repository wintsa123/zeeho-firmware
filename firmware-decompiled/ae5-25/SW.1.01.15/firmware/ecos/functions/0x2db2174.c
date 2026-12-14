// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02db2174
// 地址：0x2db2174
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db2174(code *param_1,undefined4 param_2)

{
  undefined4 local_14;

  if (param_1 == (code *)0x0) {
    local_14 = 0;
  }
  else {
    local_14 = (*param_1)(param_2,param_2,param_1);
  }
  return local_14;
}
