// 功能：实现 __do_find_public_src：查询、读取或获取所需数据；调用 __cxxabiv1::__class_type_info::__do_find_public_src，根据条件分支处理，返回处理结果。
// 名称：__do_find_public_src
// 地址：0x41c9b290
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__class_type_info::__do_find_public_src(int, void const*,
   __cxxabiv1::__class_type_info const*, void const*) const */

undefined4 __thiscall
__cxxabiv1::__class_type_info::__do_find_public_src
          (__class_type_info *this,int param_1,void *param_2,__class_type_info *param_3,
          void *param_4)

{
  undefined4 uVar1;

  if (param_4 == param_2) {
    uVar1 = 6;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
