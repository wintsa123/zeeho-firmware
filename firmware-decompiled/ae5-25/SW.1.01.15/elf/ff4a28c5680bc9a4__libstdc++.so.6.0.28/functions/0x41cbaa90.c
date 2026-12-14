// 功能：实现 _M_getval_pretr1：处理相关业务逻辑；调用 std::random_device::_M_getval_pretr1、operator，返回处理结果。
// 名称：_M_getval_pretr1
// 地址：0x41cbaa90
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::random_device::_M_getval_pretr1() */

void __thiscall std::random_device::_M_getval_pretr1(random_device *this)

{
  mersenne_twister_engine<unsigned_int,32u,624u,397u,31u,2567483615u,11u,4294967295u,7u,2636928640u,15u,4022730752u,18u,1812433253u>
  ::operator()((mersenne_twister_engine<unsigned_int,32u,624u,397u,31u,2567483615u,11u,4294967295u,7u,2636928640u,15u,4022730752u,18u,1812433253u>
                *)this);
  return;
}
