// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0004fe7c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004fe30
// 地址：0x4fe30
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004fe30(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;

  uVar8 = *(uint *)(param_1 + 0x10);
  if (uVar8 == 0) {
    iVar1 = 0;
    uVar6 = 0;
  }
  else {
    uVar2 = 0;
    iVar7 = *(int *)(param_1 + 0x14);
    uVar6 = *param_2 + 1;
    iVar1 = 0;
    uVar5 = uVar8;
    do {
      uVar3 = uVar2 + (uVar5 - uVar2 >> 1);
      uVar4 = *(uint *)(iVar7 + uVar3 * 8);
      iVar10 = iVar7 + uVar3 * 8;
      uVar9 = uVar4 & 0x7fffffff;
      if (uVar4 == uVar6) {
        iVar1 = *(int *)(iVar10 + 4);
        goto LAB_0004fe7c;
      }
      if (uVar6 == uVar9) {
        iVar1 = *(int *)(iVar10 + 4);
      }
      else if (uVar9 < uVar6) {
        uVar2 = uVar3 + 1;
        uVar3 = uVar5;
      }
      uVar5 = uVar3;
    } while (uVar2 < uVar3);
    if (iVar1 == 0) {
      if (uVar2 < uVar8) {
        iVar1 = *(int *)(iVar7 + uVar2 * 8 + 4);
        *param_2 = *(uint *)(iVar7 + uVar2 * 8) & 0x7fffffff;
        return iVar1;
      }
      uVar6 = 0;
    }
  }
LAB_0004fe7c:
  *param_2 = uVar6;
  return iVar1;
}
