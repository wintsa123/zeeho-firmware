// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::compare，返回处理结果。
// 名称：FUN_0001ab4e
// 地址：0x1ab4e
// 组件：networkmanager
// 反编译器：Ghidra 12.2

bool FUN_0001ab4e(undefined4 param_1,char *param_2)

{
  int iVar1;

  iVar1 = std::__cxx11::string::compare(param_2);
  return iVar1 == 0;
}
