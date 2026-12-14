// 功能：Api_BtDevice 的模块状态回调：当模块名为"bt936"且状态为2时调用 api_device_bt960init 完成蓝牙设备初始化。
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
