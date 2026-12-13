// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlBufGrow
// 地址：0x8246c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBufGrow(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = param_2 >> 0x1f;
  if (param_1 == 0) {
    uVar2 = 1;
  }
  if (uVar2 != 0) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x20) == 0) && (uVar1 = FUN_00081fc8(), *(int *)(param_1 + 0x20) == 0)) {
    return uVar1;
  }
  return 0xffffffff;
}
