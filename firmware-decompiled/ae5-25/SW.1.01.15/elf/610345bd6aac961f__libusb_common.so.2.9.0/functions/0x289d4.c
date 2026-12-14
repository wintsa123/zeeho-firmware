// 功能：实现 configAoaEnable：初始化、分配或创建对象并建立所需关联；调用 usb::BnUsbManager::configAoaEnable，读写参数对象字段，返回处理结果。
// 名称：configAoaEnable
// 地址：0x289d4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::configAoaEnable(bool) */

void usb::BnUsbManager::configAoaEnable(bool param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x80);
                    /* WARNING: Could not recover jumptable at 0x000289e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xa4)) + 0x20))
            (*(int *)(*piVar1 + -0xa4) + (int)piVar1);
  return;
}
