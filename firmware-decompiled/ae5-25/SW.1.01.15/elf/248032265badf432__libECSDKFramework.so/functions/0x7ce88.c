// 功能：__cxxabiv1::__pbase_type_info::__pointer_catch：通过被指类型的 type_info 虚表槽 +0x10 调用其匹配函数，并增加指针层级 outer+2。
// 名称：__pointer_catch
// 地址：0x7ce88
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__pbase_type_info::__pointer_catch(__cxxabiv1::__pbase_type_info const*, void**,
   unsigned int) const */

void __thiscall
__cxxabiv1::__pbase_type_info::__pointer_catch
          (__pbase_type_info *this,__pbase_type_info *param_1,void **param_2,uint param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0007ce9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0xc) + 0x10))
            (*(int **)(this + 0xc),*(undefined4 *)(param_1 + 0xc),param_2,param_3 + 2);
  return;
}
