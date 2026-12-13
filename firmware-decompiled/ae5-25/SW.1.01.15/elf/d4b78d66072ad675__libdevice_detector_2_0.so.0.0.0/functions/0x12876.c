// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00012876
// 地址：0x12876
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012876(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x48);
  puVar1[4] = param_1[4];
  splus_detector::DeviceDetector::UsbInterface::UsbInterface
            ((UsbInterface *)(puVar1 + 5),(UsbInterface *)(param_1 + 5));
  *puVar1 = *param_1;
  puVar1[2] = 0;
  puVar1[3] = 0;
  return puVar1;
}
