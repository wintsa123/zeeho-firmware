// 功能：功能未能确认；可见对 free 的调用。
// 名称：debugserver_command_free
// 地址：0x227fc
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 debugserver_command_free(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    if ((void *)*param_1 != (void *)0x0) {
      free((void *)*param_1);
    }
    if ((param_1[2] != 0) && (param_1[1] != 0)) {
      for (iVar2 = 0; iVar2 < (int)param_1[1]; iVar2 = iVar2 + 1) {
        free(*(void **)((int)param_1[2] + iVar2 * 4));
      }
      free((void *)param_1[2]);
    }
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
