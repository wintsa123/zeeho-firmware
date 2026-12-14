// 功能：返回 std::_Any_data 中保存的 void(*)() 函数指针的可变引用，供 std::function 管理器修改函数目标。
// 名称：(*&std::_Any_data::_M_access<void(*)()>())
// 地址：0x3597ca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void (*&std::_Any_data::_M_access<void (*)()>())() */

void ___std___Any_data___M_access<void(*)()>___(void)

{
  _Any_data *in_r0;

  std::_Any_data::_M_access(in_r0);
  return;
}
