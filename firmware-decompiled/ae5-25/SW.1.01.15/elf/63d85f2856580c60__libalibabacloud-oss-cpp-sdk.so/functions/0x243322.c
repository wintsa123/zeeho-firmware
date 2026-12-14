// 功能：实现 __miter_base<unsigned_int*>：处理相关业务逻辑；调用 decltype、__miter_base、std::__miter_base<unsigned int*>、std::__miter_base<unsigned_int*>、base，返回处理结果。
// 名称：__miter_base<unsigned_int*>
// 地址：0x243322
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* decltype (__miter_base(({parm#1}.base)())) std::__miter_base<unsigned
   int*>(std::move_iterator<unsigned int*>) */

uint * std::__miter_base<unsigned_int*>(undefined4 param_1)

{
  uint *puVar1;
  undefined4 local_c;

  local_c = param_1;
  puVar1 = (uint *)move_iterator<unsigned_int*>::base((move_iterator<unsigned_int*> *)&local_c);
  puVar1 = __miter_base<unsigned_int*>(puVar1);
  return puVar1;
}
