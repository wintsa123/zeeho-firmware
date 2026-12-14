// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xff00ff、0xff00、0x7f807f80。
// 名称：FUN_0008e0f4
// 地址：0x8e0f4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0008e0f4(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;

  iVar5 = *(int *)(param_1 + 0x80);
  iVar8 = *(int *)(param_1 + 0xf4);
  iVar6 = *(int *)(param_1 + 0xd8);
  if (iVar5 != 0) {
    iVar1 = 0;
    puVar7 = *(uint **)(param_1 + 0xe4);
    do {
      uVar9 = *(uint *)(iVar6 + iVar1);
      iVar5 = iVar5 + -1;
      uVar2 = *puVar7;
      iVar4 = (uVar2 & 0xff00ff) - (uVar9 & 0xff00ff);
      iVar3 = (uVar2 & 0xff00) - (uVar9 & 0xff00);
      *(uint *)(iVar6 + iVar1) =
           ((uVar2 >> 0x19) * iVar4 + iVar4 + (uVar9 << 7 & 0x7f807f80) & 0x7f807f80 |
           (uVar2 >> 0x19) * iVar3 + iVar3 + (uVar9 << 7 & 0x7f8000) & 0x7f8000) >> 7;
      iVar1 = iVar1 + iVar8 * 4;
      puVar7 = puVar7 + 1;
    } while (iVar5 != 0);
  }
  return;
}
