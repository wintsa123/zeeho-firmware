// 功能：功能未能确认；可见对 xmlStrdup 的调用。
// 名称：FUN_0007084c
// 地址：0x7084c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_0007084c(int param_1)

{
  undefined4 *__s;
  undefined4 uVar1;

  __s = (undefined4 *)(*xmlMalloc)(0x50);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x50);
    if (param_1 != 0) {
      uVar1 = xmlStrdup(param_1);
      *__s = uVar1;
    }
    __s[1] = *__s;
    __s[3] = 0;
    __s[0x12] = 0;
    __s[2] = 0;
    __s[0x11] = 0xffffffff;
  }
  return __s;
}
