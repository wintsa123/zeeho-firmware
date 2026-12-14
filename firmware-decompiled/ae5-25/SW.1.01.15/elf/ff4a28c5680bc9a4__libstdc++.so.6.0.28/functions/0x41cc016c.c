// 功能：实现 __do_upcast：处理相关业务逻辑；调用 std::__iosfail_type_info::__do_upcast、__is_ios_failure_handler，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__do_upcast
// 地址：0x41cc016c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__iosfail_type_info::__do_upcast(__cxxabiv1::__class_type_info const*, void**) const */

uint __thiscall
std::__iosfail_type_info::__do_upcast
          (__iosfail_type_info *this,__class_type_info *param_1,void **param_2)

{
  uint uVar1;
  bool bVar2;
  void *pvStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uVar1 = __is_ios_failure_handler(param_1);
  if (uVar1 != 0) {
    *param_2 = (void *)((int)*param_2 + 0x10);
    return uVar1;
  }
  pvStack_28 = (void *)0x0;
  uStack_24 = 0;
  uStack_20 = 0x10;
  uStack_1c = 0;
  (**(code **)(*(int *)this + 0x18))(this,param_1,*param_2,&pvStack_28);
  bVar2 = (uStack_24 & 6) == 6;
  if (bVar2) {
    *param_2 = pvStack_28;
  }
  return (uint)bVar2;
}
