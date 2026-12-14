// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::compare，返回处理结果。
// 名称：FUN_0001a3ae
// 地址：0x1a3ae
// 组件：networkmanager
// 反编译器：Ghidra 12.2

uint FUN_0001a3ae(string *param_1)

{
  uint uVar1;

  uVar1 = std::__cxx11::string::compare(param_1);
  return uVar1 >> 0x1f;
}
