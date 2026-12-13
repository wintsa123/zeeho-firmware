// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_4151bb68
// 地址：0x4151bb68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4151bb68(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  puVar6 = (undefined4 *)(param_4 + -4);
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    puVar1 = operator_new(0xc);
    puVar6 = puVar6 + 1;
    puVar5 = (undefined4 *)*puVar6;
    uVar2 = *puVar5;
    uVar3 = puVar5[1];
    uVar4 = puVar5[2];
    *param_2 = puVar1;
    *puVar1 = uVar2;
    puVar1[1] = uVar3;
    puVar1[2] = uVar4;
  }
  return;
}
