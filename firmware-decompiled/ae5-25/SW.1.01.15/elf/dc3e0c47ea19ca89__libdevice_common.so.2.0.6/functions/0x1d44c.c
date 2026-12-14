// 功能：实现 shutdown：清理、释放相关资源或注销对象；调用 device::BnDeviceManager::shutdown，返回处理结果。
// 名称：shutdown
// 地址：0x1d44c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BnDeviceManager::shutdown() */

void __thiscall device::BnDeviceManager::shutdown(BnDeviceManager *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 0x54);
                    /* WARNING: Could not recover jumptable at 0x0001d45a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0x30)) + 4))
            (*(int *)(*piVar1 + -0x30) + (int)piVar1);
  return;
}
