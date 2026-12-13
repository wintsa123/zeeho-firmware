// 功能：通过过程链接表转发对 android::sp::operator= 的调用。
// 名称：operator=
// 地址：0x2c5d8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<spbt::IBlueToothCallback>::operator=
          (sp<spbt::IBlueToothCallback> *this,IBlueToothCallback *param_1)

{
  operator=(this,param_1);
  return;
}
