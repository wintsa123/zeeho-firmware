// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41911e66
// 地址：0x41911e66
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41911e66(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  puVar1 = operator_new(0x18);
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  *puVar1 = *param_2;
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  puVar1[3] = uVar4;
  puVar1[4] = param_2[4];
  FUN_418e73c4(puVar1 + 5,param_2 + 5);
  *param_1 = puVar1;
  return;
}
