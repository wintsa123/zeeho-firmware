// 功能：从 std::_Any_data 取出保存的指向 iostream*(*)() 函数指针的二级指针引用，供 std::function 管理函数指针地址
// 名称：(**&std::_Any_data::_M_access<std::iostream*(**)()>())
// 地址：0x3159a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iostream* (**&std::_Any_data::_M_access<std::iostream* (**)()>())() */

iostream * ____std___Any_data___M_access<std::iostream*(**)()>___(void)

{
  _Any_data *in_r0;
  iostream *piVar1;

  piVar1 = (iostream *)std::_Any_data::_M_access(in_r0);
  return piVar1;
}
