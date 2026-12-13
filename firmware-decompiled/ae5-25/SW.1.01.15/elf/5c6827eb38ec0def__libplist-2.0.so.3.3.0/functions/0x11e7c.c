// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// 名称：FUN_00011e7c
// 地址：0x11e7c
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_00011e7c(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  uint unaff_r4;
  uint uVar2;

  if (0x1000 < param_2) {
    unaff_r4 = param_2 + 0xfff & 0xfffff00f;
  }
  if (param_2 < 0x1001) {
    uVar2 = 0x1000;
  }
  else {
    uVar2 = unaff_r4 & 0xfffffff0;
  }
  pvVar1 = realloc((void *)*param_1,param_1[2] + uVar2);
  param_1[2] = uVar2 + param_1[2];
  *param_1 = pvVar1;
  return;
}
