// 功能：__cxxabiv1::__pointer_to_member_type_info::__pointer_catch：成员指针类型的异常捕获匹配，先比较成员所属类的 type_info，相等时再按被指类型虚表递归匹配。
// 名称：__pointer_catch
// 地址：0x7cff4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__pointer_to_member_type_info::__pointer_catch(__cxxabiv1::__pbase_type_info const*,
   void**, unsigned int) const */

void __thiscall
__cxxabiv1::__pointer_to_member_type_info::__pointer_catch
          (__pointer_to_member_type_info *this,__pbase_type_info *param_1,void **param_2,
          uint param_3)

{
  int iVar1;

  iVar1 = std::type_info::operator==(*(type_info **)(this + 0x10),*(type_info **)(param_1 + 0x10));
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0007d020. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0xc) + 0x10))
            (*(int **)(this + 0xc),*(undefined4 *)(param_1 + 0xc),param_2,param_3 + 2);
  return;
}
