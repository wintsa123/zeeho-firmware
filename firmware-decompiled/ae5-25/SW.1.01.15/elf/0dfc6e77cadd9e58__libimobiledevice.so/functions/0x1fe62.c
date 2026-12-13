// 功能：功能未能确认；检查条件 param_1[1] == 1。
// 名称：idevice_free
// 地址：0x1fe62
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 idevice_free(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    free((void *)*param_1);
    if (param_1[1] == 1) {
      param_1[2] = 0;
    }
    if ((void *)param_1[2] != (void *)0x0) {
      free((void *)param_1[2]);
    }
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
