// 功能：实现 reset：清理、释放相关资源或注销对象；调用 usb::BnUsbManager::reset，读写参数对象字段，返回处理结果。
// 名称：reset
// 地址：0x28ac2
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::reset(unsigned int) */

void usb::BnUsbManager::reset(uint param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x80);
                    /* WARNING: Could not recover jumptable at 0x00028ad2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xa4)) + 0x58))
            (*(int *)(*piVar1 + -0xa4) + (int)piVar1);
  return;
}
