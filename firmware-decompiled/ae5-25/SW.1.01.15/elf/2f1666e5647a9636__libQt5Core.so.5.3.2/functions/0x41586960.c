// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41586960
// 地址：0x41586960
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41586960(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  uVar3 = (int)param_2 - param_1 >> 3;
  puVar2 = param_2;
  puVar4 = param_3;
  for (uVar1 = uVar3; 0 < (int)uVar1; uVar1 = uVar1 - 1) {
    uVar5 = puVar4[-2];
    puVar4[-2] = puVar2[-2];
    puVar2[-2] = uVar5;
    puVar4[-1] = puVar2[-1];
    puVar2 = puVar2 + -2;
    puVar4 = puVar4 + -2;
  }
  return param_3 + (uVar3 & ~((int)param_2 - param_1 >> 0x1f)) * -2;
}
