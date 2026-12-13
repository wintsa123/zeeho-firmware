// 功能：分配对象存储空间。
// 名称：operator.new
// 地址：0x41c9ca9c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* operator new(unsigned int) */

void * operator_new(uint param_1)

{
  void *pvVar1;
  code *pcVar2;
  undefined4 *puVar3;

  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    pvVar1 = malloc(param_1);
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    pcVar2 = (code *)std::get_new_handler();
    if (pcVar2 == (code *)0x0) break;
    (*pcVar2)();
  }
  puVar3 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar3 = &PTR__bad_alloc_41d631f8;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar3,&std::bad_alloc::typeinfo,std::bad_alloc::~bad_alloc);
}
