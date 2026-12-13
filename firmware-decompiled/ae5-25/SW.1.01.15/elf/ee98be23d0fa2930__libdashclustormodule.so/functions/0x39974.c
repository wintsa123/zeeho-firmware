// 功能：功能未能确认；可见对 QString::compare_helper、api_device_bt960init 的调用。
// 名称：moduleStateChanged
// 地址：0x39974
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::moduleStateChanged(QString const&, spappframework::ModuleManager::ModuleState) */

void __thiscall Api_BtDevice::moduleStateChanged(Api_BtDevice *this,int *param_1,int param_3)

{
  int iVar1;

  iVar1 = *param_1;
  iVar1 = QString::compare_helper
                    (iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),"bt936",0xffffffff,1,
                     param_1);
  if ((iVar1 == 0) && (param_3 == 2)) {
    api_device_bt960init(this);
    return;
  }
  return;
}
