// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41b0ffa2
// 地址：0x41b0ffa2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0ffa2(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar4 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar2 = operator_new(6);
    puVar4 = puVar4 + 1;
    puVar3 = (undefined4 *)*puVar4;
    *puVar2 = *puVar3;
    uVar1 = *(undefined2 *)(puVar3 + 1);
    *param_1 = puVar2;
    *(undefined2 *)(puVar2 + 1) = uVar1;
  }
  return;
}
