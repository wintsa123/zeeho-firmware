// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x34 处的操作。
// 名称：FUN_00020734
// 地址：0x20734
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00020734(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = param_1[0x55];
  if (param_2 != 0) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 4;
    (*(code *)*puVar1)();
  }
  *(int *)(iVar2 + 0x30) = param_1[8];
  *(undefined8 *)(iVar2 + 0x34) = 0;
  *(int *)(iVar2 + 0x3c) = param_1[0x3b] << 1;
  return;
}
