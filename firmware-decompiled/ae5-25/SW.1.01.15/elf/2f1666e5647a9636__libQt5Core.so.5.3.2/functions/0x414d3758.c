// 功能：实现 raise：构造异常对象并抛出异常；调用 QUnhandledException::raise、__cxa_allocate_exception、__cxa_throw，操作全局量 PTR_FUN_414dcb9c_1_41786a2c，返回处理结果。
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
