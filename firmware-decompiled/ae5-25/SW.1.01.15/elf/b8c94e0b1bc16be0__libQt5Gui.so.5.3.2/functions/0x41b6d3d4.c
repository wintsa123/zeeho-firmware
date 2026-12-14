// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af78a6、FUN_41b6d368，操作全局量 DAT_41bd073c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b6d3d4
// 地址：0x41b6d3d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6d3d4(char *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;

  iVar6 = *(int *)(param_1 + 0x20) * param_3 + *(int *)(param_1 + 0x28);
  if (*param_1 == '\0') {
    iVar8 = 0;
    while (uVar7 = param_2 + iVar8, iVar8 < param_5) {
      iVar2 = iVar8 * 4;
      iVar8 = iVar8 + 1;
      iVar2 = FUN_41af78a6(*(undefined4 *)(param_4 + iVar2));
      bVar3 = *(byte *)(iVar6 + ((int)uVar7 >> 3));
      bVar5 = (byte)(1 << (uVar7 & 7));
      if (iVar2 < *(int *)(&DAT_41bd073c + ((uVar7 & 0xf) + (param_3 & 0xf) * 0x10) * 4)) {
        bVar3 = bVar5 | bVar3;
      }
      else {
        bVar3 = bVar3 & ~bVar5;
      }
      *(byte *)(iVar6 + ((int)uVar7 >> 3)) = bVar3;
    }
  }
  else {
    pcVar9 = param_1;
    for (iVar8 = 0; iVar8 < param_5; iVar8 = iVar8 + 1) {
      iVar1 = *(int *)(param_4 + iVar8 * 4);
      iVar2 = param_2 + iVar8 >> 3;
      iVar4 = *(int *)(param_1 + 4);
      bVar3 = *(byte *)(iVar6 + iVar2);
      bVar5 = (byte)(1 << (param_2 + iVar8 & 7U));
      if ((iVar1 == iVar4) ||
         ((iVar1 != *(int *)(param_1 + 8) &&
          (iVar1 = FUN_41b6d368(iVar1,param_1,1,iVar4,pcVar9,iVar4,param_3), iVar4 == iVar1)))) {
        bVar5 = bVar3 & ~bVar5;
      }
      else {
        bVar5 = bVar5 | bVar3;
      }
      *(byte *)(iVar6 + iVar2) = bVar5;
    }
  }
  return;
}
