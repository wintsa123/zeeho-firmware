// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414e8cc0，包含循环遍历，读写参数对象字段。
// 名称：FUN_414ef870
// 地址：0x414ef870
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414ef870(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;

  puVar2 = (undefined8 *)(param_2 + -8);
  puVar3 = (undefined4 *)(param_1 + -8);
  do {
    puVar1 = puVar3 + 2;
    uVar4 = FUN_414e8cc0(*puVar1,puVar3[3]);
    puVar2 = puVar2 + 1;
    *puVar2 = uVar4;
    puVar3 = puVar1;
  } while (puVar1 != (undefined4 *)(param_1 + 0x78));
  return;
}
