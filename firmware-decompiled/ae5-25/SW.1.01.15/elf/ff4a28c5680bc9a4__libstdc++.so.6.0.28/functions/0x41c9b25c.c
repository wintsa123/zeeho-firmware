// 功能：功能未能确认；可见函数指针操作。
// 名称：__do_upcast
// 地址：0x41c9b25c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__class_type_info::__do_upcast(__cxxabiv1::__class_type_info const*, void**) const */

bool __thiscall
__cxxabiv1::__class_type_info::__do_upcast
          (__class_type_info *this,__class_type_info *param_1,void **param_2)

{
  bool bVar1;
  void *local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_28 = (void *)0x0;
  local_24 = 0;
  local_20 = 0x10;
  uStack_1c = 0;
  (**(code **)(*(int *)this + 0x18))(this,param_1,*param_2,&local_28);
  bVar1 = (local_24 & 6) == 6;
  if (bVar1) {
    *param_2 = local_28;
  }
  return bVar1;
}
