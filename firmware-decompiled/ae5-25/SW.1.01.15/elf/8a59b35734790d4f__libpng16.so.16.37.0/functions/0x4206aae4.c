// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x378、0x380、0x388。
// 名称：FUN_4206aae4
// 地址：0x4206aae4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_4206aae4(undefined4 param_1,uint *param_2,undefined4 param_3,int *param_4,int *param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  longlong lVar10;

  uVar8 = *param_2;
  if (8 < uVar8) {
    iVar6 = *param_5 + -0x17;
    *param_5 = iVar6;
    uVar5 = 0;
    while( true ) {
      iVar7 = -uVar5;
      uVar4 = uVar5 + 8;
      puVar9 = (undefined1 *)(iVar6 + uVar5 * -3);
      puVar1 = (undefined1 *)0x378;
      puVar2 = (undefined1 *)0x380;
      puVar3 = (undefined1 *)0x388;
      lVar10 = 8;
      while( true ) {
        *puVar9 = *puVar1;
        puVar9[1] = *puVar2;
        puVar9[2] = *puVar3;
        puVar9 = puVar9 + 3;
        lVar10 = lVar10 + -1;
        if (lVar10 == 0) break;
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      if (uVar8 <= uVar4) break;
      iVar6 = *param_5;
      uVar5 = uVar4;
    }
    if (uVar4 == uVar8) {
      iVar7 = -8 - uVar5;
      uVar5 = uVar4;
    }
    *param_4 = *param_4 + iVar7;
    *param_5 = *param_5 + uVar5 * -3;
  }
  return;
}
