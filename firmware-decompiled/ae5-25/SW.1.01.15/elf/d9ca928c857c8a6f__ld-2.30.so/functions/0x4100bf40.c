// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_410144f8、UNK_41014570，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_4100bf40
// 地址：0x4100bf40
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_4100bf40(uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;

  puVar2 = (undefined4 *)&UNK_410144f8;
  puVar1 = (undefined4 *)&UNK_41014570;
  while( true ) {
    if (puVar1 == puVar2) break;
    iVar3 = ((int)puVar1 - (int)puVar2 >> 2) - ((int)puVar1 - (int)puVar2 >> 0x1f) >> 1;
    if ((uint)puVar2[iVar3] < param_1) {
      puVar2 = puVar2 + iVar3 + 1;
    }
    else {
      puVar1 = puVar2 + iVar3;
    }
  }
  return *puVar1;
}
