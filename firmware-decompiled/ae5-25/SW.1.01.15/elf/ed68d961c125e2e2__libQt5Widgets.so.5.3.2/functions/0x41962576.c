// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41962576
// 地址：0x41962576
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41962576(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;

  puVar6 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = operator_new(0xc);
    puVar6 = puVar6 + 1;
    puVar4 = (undefined4 *)*puVar6;
    uVar2 = *puVar4;
    uVar3 = puVar4[1];
    uVar5 = puVar4[2];
    *param_1 = puVar1;
    *puVar1 = uVar2;
    puVar1[1] = uVar3;
    puVar1[2] = uVar5;
  }
  return;
}
