// 功能：内部函数：构造异常对象并抛出异常；调用 CARRY4、__cxa_allocate_exception、__cxa_throw，操作全局量 PTR__bad_alloc_41d631f8，根据条件分支处理，返回处理结果。
// 名称：FUN_41c9cffc
// 地址：0x41c9cffc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int FUN_41c9cffc(uint param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;

  uVar2 = 0;
  if ((param_2 != 0) &&
     (((int)((ulonglong)param_2 * (ulonglong)param_1 >> 0x20) != 0 ||
      (uVar2 = param_1 * param_2, CARRY4(uVar2,param_3))))) {
    puVar1 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar1 = &PTR__bad_alloc_41d631f8;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar1,&std::bad_alloc::typeinfo,std::bad_alloc::~bad_alloc);
  }
  return uVar2 + param_3;
}
