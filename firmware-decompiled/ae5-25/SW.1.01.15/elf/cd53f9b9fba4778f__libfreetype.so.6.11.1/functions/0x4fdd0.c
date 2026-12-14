// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0004fe2a、LAB_0004fe18，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004fdd0
// 地址：0x4fdd0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004fdd0(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar2 = *(uint *)(param_1 + 0x14);
  iVar1 = 0;
  uVar4 = uVar2 + (*(int *)(param_1 + 0x10) + 0x1fffffff) * 8;
  if (uVar2 <= uVar4) {
    do {
      while( true ) {
        iVar3 = (int)(uVar4 - uVar2) >> 4;
        uVar5 = *(uint *)(uVar2 + iVar3 * 8);
        iVar3 = uVar2 + iVar3 * 8;
        uVar6 = uVar5 & 0x7fffffff;
        if (uVar5 == param_2) goto LAB_0004fe2a;
        if (param_2 != uVar6) break;
        iVar1 = iVar3;
        if (uVar2 == uVar4) goto LAB_0004fe2a;
LAB_0004fe18:
        uVar4 = iVar3 - 8;
        if (uVar4 < uVar2) goto LAB_0004fe20;
      }
      if (uVar2 == uVar4) break;
      if (param_2 <= uVar6) goto LAB_0004fe18;
      uVar2 = iVar3 + 8;
    } while (uVar2 <= uVar4);
LAB_0004fe20:
    iVar3 = iVar1;
    if (iVar3 != 0) {
LAB_0004fe2a:
      return *(undefined4 *)(iVar3 + 4);
    }
  }
  return 0;
}
