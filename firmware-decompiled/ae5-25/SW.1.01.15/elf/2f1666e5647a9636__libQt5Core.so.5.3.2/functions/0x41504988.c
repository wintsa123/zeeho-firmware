// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_41504988
// 地址：0x41504988
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41504988(undefined4 param_1)

{
  void *pvVar1;

  while (DAT_4178d514 != (void *)0x0) {
    pvVar1 = (void *)*DAT_4178d514;
    free(DAT_4178d514);
    DAT_4178d514 = pvVar1;
  }
  return param_1;
}
