// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 libusb_get_next_timeout，操作全局量 LAB_00016d22，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00016ce4
// 地址：0x16ce4
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00016ce4(undefined4 param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int local_18;
  int iStack_14;

  iVar2 = libusb_get_next_timeout(param_1,&local_18);
  if (iVar2 == 0) {
LAB_00016d22:
    iVar2 = param_2[1];
    *param_3 = *param_2;
    param_3[1] = iVar2;
    return 0;
  }
  if (local_18 == 0 && iStack_14 == 0) {
    uVar3 = 1;
  }
  else {
    if (local_18 == *param_2) {
      bVar1 = iStack_14 < param_2[1];
    }
    else if (local_18 < *param_2) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) goto LAB_00016d22;
    uVar3 = 0;
    *param_3 = local_18;
    param_3[1] = iStack_14;
  }
  return uVar3;
}
