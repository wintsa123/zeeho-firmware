// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_418a9f7e
// 地址：0x418a9f7e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a9f7e(undefined4 *param_1,int param_2)

{
  void *pvVar1;
  undefined4 uVar2;

  pvVar1 = operator_new(0x50);
  FUN_418b59a0(pvVar1,param_2);
  *(undefined4 *)((int)pvVar1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)((int)pvVar1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)((int)pvVar1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  uVar2 = *(undefined4 *)(param_2 + 0x4c);
  *param_1 = pvVar1;
  *(undefined4 *)((int)pvVar1 + 0x4c) = uVar2;
  return;
}
