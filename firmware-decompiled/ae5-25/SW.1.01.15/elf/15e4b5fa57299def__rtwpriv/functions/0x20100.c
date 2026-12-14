// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0003da6c，包含循环遍历，使用常量 0xffffff，返回处理结果。
// 名称：FUN_00020100
// 地址：0x20100
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00020100(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *extraout_r3;
  uint uVar3;

  puVar1 = DAT_0003da6c;
  puVar2 = &DAT_0003da6c;
  for (uVar3 = 0; uVar3 < *puVar1; uVar3 = uVar3 + 1) {
    (*param_1)((puVar1[uVar3 + 8] & 0xffffff) + (int)puVar1,param_2,puVar1[uVar3 + 8],puVar2,param_4
              );
    puVar2 = extraout_r3;
  }
  return 0;
}
