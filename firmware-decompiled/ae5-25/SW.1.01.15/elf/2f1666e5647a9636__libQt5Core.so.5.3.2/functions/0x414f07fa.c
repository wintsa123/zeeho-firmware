// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_4178cc80，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414f07fa
// 地址：0x414f07fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_414f07fa(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  if (param_1 == 0) {
    uVar4 = 1;
  }
  else {
    *(undefined2 *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
    puVar2 = (undefined4 *)(param_1 + -8);
    puVar3 = &DAT_4178cc80;
    do {
      uVar4 = puVar3[1];
      puVar1 = puVar2 + 2;
      *puVar1 = *puVar3;
      puVar2[3] = uVar4;
      puVar2 = puVar1;
      puVar3 = puVar3 + 2;
    } while (puVar1 != (undefined4 *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0xd4) = 0;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    uVar4 = 0;
  }
  return uVar4;
}
