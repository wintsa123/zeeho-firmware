// 功能：实现 startup：处理相关业务逻辑；调用 usb::BnUsbManager::startup，返回处理结果。
// 名称：startup
// 地址：0x2893c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::startup() */

void __thiscall usb::BnUsbManager::startup(BnUsbManager *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 0x80);
                    /* WARNING: Could not recover jumptable at 0x0002894c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)((int)piVar1 + *(int *)(*piVar1 + -0xa4)))
            (*(int *)(*piVar1 + -0xa4) + (int)piVar1);
  return;
}
