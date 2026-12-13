// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_415d1114
// 地址：0x415d1114
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d1114(undefined4 *param_1,int param_2)

{
  void *pvVar1;
  undefined4 uVar2;

  pvVar1 = operator_new(0xc);
  FUN_415cc254(pvVar1,param_2);
  uVar2 = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)((int)pvVar1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((int)pvVar1 + 8) = uVar2;
  FUN_414d5462();
  *param_1 = pvVar1;
  return;
}
