// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __android_log_assert、valueFor，使用字符串 "IUsbManager"，并访问全局量 DAT_00030766，根据条件分支处理。
// 名称：FUN_0002a4d0
// 地址：0x2a4d0
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

int FUN_0002a4d0(void)

{
  uint uVar1;
  int iVar2;
  uint *extraout_r1;
  undefined4 extraout_r2;
  uint *extraout_r2_00;
  undefined4 in_r3;
  int extraout_r3;
  int extraout_r3_00;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined8 uVar3;

  uVar3 = __android_log_assert
                    (&DAT_00030766,"IUsbManager","%s: key not found",
                     "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = unsigned int; VALUE = android::sp<usb::UsbManagerNotifierWapper>]"
                     ,in_r3);
  *(undefined4 *)(unaff_r7 + 0x24) = extraout_r2;
  *(int *)((int)((ulonglong)uVar3 >> 0x20) + 0xc) = extraout_r3;
  *(int *)((int)uVar3 + 0x28) = unaff_r4;
  *(int *)(extraout_r3 + 0x1c) = (int)uVar3;
  __android_log_assert
            (&DAT_00030766,"IUsbManager","%s: key not found",
             "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = unsigned int; VALUE = android::sp<usb::UsbHostNotifierWapper>]"
             ,extraout_r3,0x2a4e7);
  extraout_r2_00[9] = (uint)extraout_r2_00;
  *(int *)(unaff_r4 + 8) = extraout_r3_00;
  *(int *)(extraout_r3_00 + 0x24) = unaff_r4;
  *(undefined4 *)(extraout_r3_00 + 0x24) = unaff_r6;
  uVar1 = (uint)(*extraout_r1 < *extraout_r2_00);
  if (*extraout_r2_00 < *extraout_r1) {
    iVar2 = 1 - uVar1;
  }
  else {
    iVar2 = -uVar1;
  }
  return iVar2;
}
