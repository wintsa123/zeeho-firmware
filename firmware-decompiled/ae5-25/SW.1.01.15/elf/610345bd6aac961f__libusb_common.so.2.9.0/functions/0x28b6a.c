// 功能：实现 getUsbBcMode：查询、读取或获取所需数据；调用 usb::BnUsbManager::getUsbBcMode，读写参数对象字段，返回处理结果。
// 名称：getUsbBcMode
// 地址：0x28b6a
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::getUsbBcMode(unsigned int) */

void usb::BnUsbManager::getUsbBcMode(uint param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x80);
                    /* WARNING: Could not recover jumptable at 0x00028b7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xa4)) + 0x78))
            (*(int *)(*piVar1 + -0xa4) + (int)piVar1);
  return;
}
