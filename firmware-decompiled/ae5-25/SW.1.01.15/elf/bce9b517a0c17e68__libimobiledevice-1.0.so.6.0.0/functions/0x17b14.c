// 功能：实现 idevice_device_list_extended_free：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：idevice_device_list_extended_free
// 地址：0x17b14
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 idevice_device_list_extended_free(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = param_1;
    do {
      free((void *)*puVar1);
      free(*(void **)(*piVar2 + 8));
      free((void *)*piVar2);
      piVar2 = piVar2 + 1;
      puVar1 = (undefined4 *)*piVar2;
    } while (puVar1 != (undefined4 *)0x0);
  }
  free(param_1);
  return 0;
}
