// 功能：实现 libusb_free_device_list：清理、释放相关资源或注销对象；调用 libusb_unref_device、free，根据条件分支处理，包含循环遍历。
// 名称：libusb_free_device_list
// 地址：0x1345c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_free_device_list(int *param_1,int param_2)

{
  int *piVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  if ((param_2 != 0) && (*param_1 != 0)) {
    piVar1 = param_1;
    do {
      libusb_unref_device();
      piVar1 = piVar1 + 1;
    } while (*piVar1 != 0);
  }
  free(param_1);
  return;
}
