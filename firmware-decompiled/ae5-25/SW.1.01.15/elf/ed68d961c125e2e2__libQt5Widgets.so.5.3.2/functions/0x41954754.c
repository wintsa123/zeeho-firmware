// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41954754
// 地址：0x41954754
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41954754(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = operator_new(4);
    puVar3 = puVar3 + 1;
    uVar2 = *(undefined4 *)*puVar3;
    *param_1 = puVar1;
    *puVar1 = uVar2;
  }
  return;
}
