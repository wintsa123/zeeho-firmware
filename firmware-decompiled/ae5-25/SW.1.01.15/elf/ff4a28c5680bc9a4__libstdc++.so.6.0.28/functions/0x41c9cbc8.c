// 功能：实现 __pointer_catch：处理相关业务逻辑；调用 __cxxabiv1::__pbase_type_info::__pointer_catch，读写参数对象字段，返回处理结果。
// 名称：__pointer_catch
// 地址：0x41c9cbc8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__pbase_type_info::__pointer_catch(__cxxabiv1::__pbase_type_info const*, void**,
   unsigned int) const */

void __thiscall
__cxxabiv1::__pbase_type_info::__pointer_catch
          (__pbase_type_info *this,__pbase_type_info *param_1,void **param_2,uint param_3)

{
                    /* WARNING: Could not recover jumptable at 0x41c9cbda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0xc) + 0x10))
            (*(int **)(this + 0xc),*(undefined4 *)(param_1 + 0xc),param_2,param_3 + 2);
  return;
}
