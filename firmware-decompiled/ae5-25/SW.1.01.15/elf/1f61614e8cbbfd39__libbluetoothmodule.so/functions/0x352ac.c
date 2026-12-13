// 功能：BtPhoneModule：判断是否为 FirstCall。
// 名称：isFirstCall
// 地址：0x352ac
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtPhoneModule::isFirstCall() */

bool __thiscall BtPhoneModule::isFirstCall(BtPhoneModule *this)

{
  if (*(int *)(this + 0xa0) == 0x101) {
    return true;
  }
  return *(int *)(this + 0x128) == 0x101;
}
