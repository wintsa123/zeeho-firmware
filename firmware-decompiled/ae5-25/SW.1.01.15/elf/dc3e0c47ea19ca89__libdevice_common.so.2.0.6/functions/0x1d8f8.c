// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __android_log_assert、valueFor，使用字符串 "IDeviceManager"，并访问全局量 DAT_00020aa8，根据条件分支处理。
// 名称：FUN_0001d8f8
// 地址：0x1d8f8
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

int FUN_0001d8f8(void)

{
  uint uVar1;
  int iVar2;
  int extraout_r1;
  uint *extraout_r2;
  undefined4 in_r3;

  __android_log_assert
            (&DAT_00020aa8,"IDeviceManager","%s: key not found",
             "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = unsigned int; VALUE = android::sp<device::DeviceManagerNotifierWapper>]"
             ,in_r3);
  uVar1 = (uint)(*(uint *)(extraout_r1 + 0x132) < *extraout_r2);
  if (*extraout_r2 < *(uint *)(extraout_r1 + 0x132)) {
    iVar2 = 1 - uVar1;
  }
  else {
    iVar2 = -uVar1;
  }
  return iVar2;
}
