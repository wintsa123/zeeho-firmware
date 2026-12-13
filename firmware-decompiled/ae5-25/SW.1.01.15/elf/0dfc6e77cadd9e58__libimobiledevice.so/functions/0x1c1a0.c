// 功能：功能未能确认；可见对 free 的调用。
// 名称：afc_dictionary_free
// 地址：0x1c1a0
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 afc_dictionary_free(void *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_1 == (void *)0x0) {
    uVar1 = 7;
  }
  else {
    puVar2 = (undefined4 *)((int)param_1 + -4);
    while( true ) {
      puVar2 = puVar2 + 1;
      if ((void *)*puVar2 == (void *)0x0) break;
      free((void *)*puVar2);
    }
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
