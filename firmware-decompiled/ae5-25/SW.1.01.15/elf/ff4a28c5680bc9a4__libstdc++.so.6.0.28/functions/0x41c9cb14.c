// 功能：分配对象存储空间。
// 名称：operator.new
// 地址：0x41c9cb14
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* operator new(unsigned int, std::align_val_t) */

void * operator_new(int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  code *pcVar3;
  undefined4 *puVar4;

  if ((param_2 != 0) && (iVar1 = __popcountsi2(param_2), iVar1 == 1)) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    while( true ) {
      pvVar2 = (void *)aligned_alloc(param_2,param_1 + -1 + param_2 & -param_2);
      if (pvVar2 != (void *)0x0) {
        return pvVar2;
      }
      pcVar3 = (code *)std::get_new_handler();
      if (pcVar3 == (code *)0x0) break;
      (*pcVar3)();
    }
  }
  puVar4 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar4 = &PTR__bad_alloc_41d631f8;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar4,&std::bad_alloc::typeinfo,std::bad_alloc::~bad_alloc);
}
