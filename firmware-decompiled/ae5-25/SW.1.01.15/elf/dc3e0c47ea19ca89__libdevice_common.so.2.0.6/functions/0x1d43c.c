// 功能：实现 startup：处理相关业务逻辑；调用 device::BnDeviceManager::startup，返回处理结果。
// 名称：startup
// 地址：0x1d43c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BnDeviceManager::startup() */

void __thiscall device::BnDeviceManager::startup(BnDeviceManager *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 0x54);
                    /* WARNING: Could not recover jumptable at 0x0001d44a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)((int)piVar1 + *(int *)(*piVar1 + -0x30)))
            (*(int *)(*piVar1 + -0x30) + (int)piVar1);
  return;
}
