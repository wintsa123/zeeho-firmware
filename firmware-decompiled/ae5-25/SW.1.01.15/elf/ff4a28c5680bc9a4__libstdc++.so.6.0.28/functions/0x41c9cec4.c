// 功能：实现 __do_dyncast：处理相关业务逻辑；调用 __cxxabiv1::__si_class_type_info::__do_dyncast，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__do_dyncast
// 地址：0x41c9cec4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__si_class_type_info::__do_dyncast(int, __cxxabiv1::__class_type_info::__sub_kind,
   __cxxabiv1::__class_type_info const*, void const*, __cxxabiv1::__class_type_info const*, void
   const*, __cxxabiv1::__class_type_info::__dyncast_result&) const */

undefined4 __thiscall
__cxxabiv1::__si_class_type_info::__do_dyncast
          (__si_class_type_info *this,int param_1,int param_3,type_info *param_4,int param_5,
          type_info *param_6,int param_7,int *param_8)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = std::type_info::operator==((type_info *)this,param_4);
  if (iVar1 == 0) {
    if ((param_5 != param_7) ||
       (iVar1 = std::type_info::operator==((type_info *)this,param_6), iVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x41c9cf02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(**(int **)(this + 8) + 0x1c))
                        (*(int **)(this + 8),param_1,param_3,param_4);
      return uVar2;
    }
    param_8[2] = param_3;
  }
  else {
    *param_8 = param_5;
    param_8[1] = param_3;
    if (param_1 < 0) {
      if (param_1 == -2) {
        param_8[3] = 1;
      }
      return 0;
    }
    if (param_7 == param_1 + param_5) {
      iVar1 = 6;
    }
    else {
      iVar1 = 1;
    }
    param_8[3] = iVar1;
  }
  return 0;
}
