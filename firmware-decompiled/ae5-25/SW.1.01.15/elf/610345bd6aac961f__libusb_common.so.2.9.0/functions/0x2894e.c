// 功能：实现 shutdown：清理、释放相关资源或注销对象；调用 usb::BnUsbManager::shutdown，返回处理结果。
// 名称：shutdown
// 地址：0x2894e
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::shutdown() */

void __thiscall usb::BnUsbManager::shutdown(BnUsbManager *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 0x80);
                    /* WARNING: Could not recover jumptable at 0x0002895e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xa4)) + 4))
            (*(int *)(*piVar1 + -0xa4) + (int)piVar1);
  return;
}
