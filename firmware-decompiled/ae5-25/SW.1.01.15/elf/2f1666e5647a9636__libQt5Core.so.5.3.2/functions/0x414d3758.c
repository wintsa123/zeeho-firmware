// 功能：功能未能确认。
// 名称：raise
// 地址：0x414d3758
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnhandledException::raise() const */

void QUnhandledException::raise(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR_FUN_414dcb9c_1_41786a2c;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&typeinfo,FUN_414dcb9c + 1,&typeinfo,FUN_414dcb9c + 1,&typeinfo);
}
