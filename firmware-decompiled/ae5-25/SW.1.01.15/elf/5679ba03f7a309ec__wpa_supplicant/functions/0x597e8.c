// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005918a，操作全局量 LAB_00059844，根据条件分支处理，包含循环遍历。
// 名称：FUN_000597e8
// 地址：0x597e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000597e8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  iVar3 = 0;
  if (param_1 != 0) {
    if (param_3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      iVar2 = param_1 + 0x40;
      uVar5 = 0;
      iVar4 = param_1;
      while ((uVar5 < *(uint *)(param_1 + 0x3fc) && (iVar3 + 1 != param_3))) {
        uVar6 = 0;
        iVar7 = iVar4;
        while ((uVar6 < *(uint *)(iVar4 + 0x40) && (iVar3 + 1 != param_3))) {
          iVar1 = FUN_0005918a(*(undefined1 *)(iVar2 + -0x40),*(undefined1 *)(iVar7 + 1));
          if (-1 < iVar1) {
            for (iVar8 = 0; iVar3 != iVar8; iVar8 = iVar8 + 1) {
              if (*(int *)(param_2 + iVar8 * 4) == iVar1) goto LAB_00059844;
            }
            *(int *)(param_2 + iVar3 * 4) = iVar1;
            iVar3 = iVar3 + 1;
          }
LAB_00059844:
          uVar6 = uVar6 + 1;
          iVar7 = iVar7 + 1;
        }
        uVar5 = uVar5 + 1;
        iVar4 = iVar4 + 0x44;
        iVar2 = iVar2 + 0x44;
      }
      *(undefined4 *)(param_2 + iVar3 * 4) = 0;
    }
  }
  return iVar3;
}
