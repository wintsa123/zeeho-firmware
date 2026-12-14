// 功能：实现 serializeUsbDevice：转换、编码或序列化数据；调用 usb::serializeUsbDevice、android::Parcel::writeInt32、sp，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：serializeUsbDevice
// 地址：0x2cf84
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::serializeUsbDevice(android::Parcel&, android::sp<usb::UsbDeviceItf> const&) */

void usb::serializeUsbDevice(Parcel *param_1,sp *param_2)

{
  uint uVar1;
  uint uVar2;
  Parcel *local_20;
  sp *local_1c;

  local_20 = param_1;
  local_1c = param_2;
  (**(code **)**(undefined4 **)param_2)();
  android::Parcel::writeInt32((int)param_1);
  (**(code **)(**(int **)param_2 + 4))();
  android::Parcel::writeInt32((int)param_1);
  (**(code **)(**(int **)param_2 + 8))();
  android::Parcel::writeInt32((int)param_1);
  (**(code **)(**(int **)param_2 + 0xc))();
  android::Parcel::writeInt32((int)param_1);
  (**(code **)(**(int **)param_2 + 0x10))();
  android::Parcel::writeInt32((int)param_1);
  (**(code **)(**(int **)param_2 + 0x14))();
  android::Parcel::writeInt32((int)param_1);
  (**(code **)(**(int **)param_2 + 0x18))();
  android::Parcel::writeInt32((int)param_1);
  (**(code **)(**(int **)param_2 + 0x1c))();
  android::Parcel::writeInt32((int)param_1);
  (**(code **)(**(int **)param_2 + 0x28))(&local_20);
  (*(code *)**(undefined4 **)local_20)();
  android::Parcel::writeInt32((int)param_1);
  (**(code **)(**(int **)param_2 + 0x20))();
  android::Parcel::writeInt32((int)param_1);
  for (uVar2 = 0; uVar1 = (**(code **)(**(int **)param_2 + 0x20))(), uVar2 < uVar1;
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)param_2 + 0x24))
              ((sp<usb::UsbInterfaceItf> *)&local_1c,*(int **)param_2,uVar2);
    (*(code *)**(undefined4 **)local_1c)();
    android::Parcel::writeInt32((int)param_1);
    (**(code **)(*(int *)local_1c + 4))();
    android::Parcel::writeInt32((int)param_1);
    (**(code **)(*(int *)local_1c + 8))();
    android::Parcel::writeInt32((int)param_1);
    android::sp<usb::UsbInterfaceItf>::~sp((sp<usb::UsbInterfaceItf> *)&local_1c);
  }
  android::sp<usb::UsbConfigItf>::~sp((sp<usb::UsbConfigItf> *)&local_20);
  return;
}
