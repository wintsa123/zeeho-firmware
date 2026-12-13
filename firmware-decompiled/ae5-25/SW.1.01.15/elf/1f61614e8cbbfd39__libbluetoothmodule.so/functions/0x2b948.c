// 功能：蓝牙模块接口 btAudioGetFolderInfo 调用 BlueToothModuleImpl::BTAudioIMPL_getFolderInfo。
// 名称：btAudioGetFolderInfo
// 地址：0x2b948
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioGetFolderInfo(_BTAddr*) */

void __thiscall BlueToothModule::btAudioGetFolderInfo(BlueToothModule *this,_BTAddr *param_1)

{
  undefined4 *puVar1;

  *(undefined2 *)(this + 0xb0) = 0;
  this[0xb2] = (BlueToothModule)0x0;
  puVar1 = *(undefined4 **)(this + 0x8c);
  *puVar1 = *(undefined4 *)param_1;
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 4);
  *(undefined4 *)(this + 0xa8) = 1;
  *(uint *)(this + 0xac) = *(uint *)(this + 0xa4);
  BlueToothModuleImpl::BTAudioIMPL_getFolderInfo
            (*(BlueToothModuleImpl **)(this + 0x5c),param_1,1,*(uint *)(this + 0xa4));
  return;
}
