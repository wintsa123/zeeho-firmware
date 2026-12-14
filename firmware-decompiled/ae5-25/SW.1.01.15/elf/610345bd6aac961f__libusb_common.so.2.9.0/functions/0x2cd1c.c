// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、android::RefBase::incStrong、android::SortedVectorImpl::SortedVectorImpl、android::SortedVectorImpl::add、__android_log_print，使用字符串 "UsbDevice"，并访问全局量 PTR__SortedVector_000456ac，根据条件分支处理。
// 名称：FUN_0002cd1c
// 地址：0x2cd1c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

int * FUN_0002cd1c(int *param_1,int param_2,undefined **param_3,int param_4,int param_5,int param_6,
                  int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                  undefined4 *param_13)

{
  undefined **ppuVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;

  ppuVar1 = param_3;
  if (param_2 != 0) {
    android::RefBase::RefBase((RefBase *)(param_1 + 0x10));
    ppuVar1 = &usb::UsbDevice::VTT;
  }
  puVar6 = ppuVar1[1];
  puVar4 = ppuVar1[2];
  *param_1 = (int)puVar6;
  *(undefined **)((int)param_1 + *(int *)(puVar6 + -0xc)) = puVar4;
  if (param_2 == 0) {
    puVar3 = *param_3;
  }
  else {
    puVar3 = usb::UsbDevice::vtable + 0xc;
  }
  *param_1 = (int)puVar3;
  if (param_2 == 0) {
    puVar5 = param_3[3];
    iVar7 = *(int *)(puVar3 + -0xc);
  }
  else {
    iVar7 = 0x40;
    puVar5 = usb::UsbDevice::vtable + 0x5c;
  }
  *(undefined1 **)((int)param_1 + iVar7) = puVar5;
  param_1[1] = param_4;
  param_1[2] = param_5;
  param_1[3] = param_6;
  param_1[4] = param_7;
  param_1[5] = param_8;
  param_1[6] = param_9;
  param_1[7] = param_10;
  param_1[8] = param_11;
  piVar8 = (int *)*param_13;
  param_1[9] = (int)piVar8;
  if (piVar8 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar8 + -0xc) + (int)piVar8));
  }
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(param_1 + 0xb),4,0);
  param_1[0xb] = (int)&PTR__SortedVector_000456ac;
  iVar7 = *(int *)(param_12 + 8);
  for (iVar9 = 0; iVar9 != iVar7; iVar9 = iVar9 + 1) {
    iVar2 = android::SortedVectorImpl::add((SortedVectorImpl *)(param_1 + 0xb));
    if (iVar2 < 0) {
      __android_log_print(6,"UsbDevice","Add UsbDeviceItf Fail");
    }
  }
  param_1[10] = iVar9;
  return param_1;
}
