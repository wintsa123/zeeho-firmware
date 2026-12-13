// 功能：功能未能确认。
// 名称：raise
// 地址：0x414d3710
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QException::raise() const */

void QException::raise(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR_FUN_414dcb68_1_41786a10;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&typeinfo,FUN_414dcb68 + 1,&typeinfo,FUN_414dcb68 + 1,&typeinfo);
}
