// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xb5c、0x1450、0x2d6。
// 名称：FUN_00015ed8
// 地址：0x15ed8
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void FUN_00015ed8(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar7 = *(int *)(param_1 + param_3 * 4 + 0xb5c);
  iVar8 = *(int *)(param_1 + 0x1450);
  while( true ) {
    iVar4 = param_3 * 2;
    iVar3 = param_3 + 0x2d6;
    if (iVar8 < iVar4) break;
    if (iVar4 < iVar8) {
      iVar6 = param_1 + param_3 * 8;
      iVar5 = *(int *)(iVar6 + 0xb5c);
      iVar6 = *(int *)(iVar6 + 0xb60);
      uVar1 = *(ushort *)(param_2 + iVar5 * 4);
      uVar2 = *(ushort *)(param_2 + iVar6 * 4);
      if (uVar2 < uVar1) {
        iVar4 = iVar4 + 1;
      }
      else if ((uVar2 == uVar1) &&
              (*(byte *)(iVar6 + param_1 + 0x1458) <= *(byte *)(iVar5 + param_1 + 0x1458))) {
        iVar4 = iVar4 + 1;
      }
    }
    param_3 = iVar4;
    uVar1 = *(ushort *)(param_2 + iVar7 * 4);
    iVar4 = *(int *)(param_1 + param_3 * 4 + 0xb5c);
    uVar2 = *(ushort *)(param_2 + iVar4 * 4);
    if ((uVar1 < uVar2) ||
       ((uVar1 == uVar2 &&
        (*(byte *)(param_1 + iVar7 + 0x1458) <= *(byte *)(param_1 + iVar4 + 0x1458))))) break;
    *(int *)(param_1 + iVar3 * 4 + 4) = iVar4;
  }
  *(int *)(param_1 + iVar3 * 4 + 4) = iVar7;
  return;
}
