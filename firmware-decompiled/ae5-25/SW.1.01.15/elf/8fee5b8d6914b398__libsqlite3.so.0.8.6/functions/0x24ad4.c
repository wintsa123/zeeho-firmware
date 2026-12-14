// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024944，操作全局量 LAB_00024aec，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024ad4
// 地址：0x24ad4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_00024ad4(int param_1,int param_2,uint param_3,uint param_4,char *param_5,undefined4 *param_6,
            int *param_7)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  short *psVar9;
  int iVar10;
  undefined4 uVar11;

  cVar1 = *param_5;
  if (cVar1 == -0x62) {
    if (3 < param_2 - 0x26U) goto LAB_00024aec;
    param_5 = (char *)**(undefined4 **)(*(int *)(param_5 + 0x14) + 4);
    cVar1 = *param_5;
  }
  if (cVar1 == -0x68) {
    sVar2 = *(short *)(param_5 + 0x20);
    *param_6 = *(undefined4 *)(param_5 + 0x1c);
    *param_7 = (int)sVar2;
    return 1;
  }
LAB_00024aec:
  if ((param_3 != 0 || param_4 != 0) &&
     (((param_4 - 1) + (uint)(param_3 != 0) & param_4) == 0 && (param_3 - 1 & param_3) == 0)) {
    iVar4 = 0;
    uVar8 = param_4;
    if (param_4 != 0 || 1 < param_3) {
      do {
        iVar4 = iVar4 + 1;
        param_3 = param_3 >> 1 | uVar8 << 0x1f;
        uVar8 = uVar8 >> 1;
      } while (uVar8 != 0 || param_3 != 1);
    }
    param_1 = iVar4 * 0x48 + param_1;
    uVar11 = *(undefined4 *)(param_1 + 0x34);
    iVar4 = *(int *)(*(int *)(param_1 + 0x18) + 8);
    if (iVar4 != 0) {
      do {
        iVar10 = *(int *)(iVar4 + 0x28);
        if ((iVar10 != 0) && (*(ushort *)(iVar4 + 0x32) != 0)) {
          iVar5 = *(int *)(iVar4 + 4);
          psVar7 = (short *)(iVar5 + -2);
          psVar9 = psVar7 + *(ushort *)(iVar4 + 0x32);
          do {
            psVar7 = psVar7 + 1;
            if (*psVar7 == -2) {
              iVar6 = (int)psVar7 * 10 + *(int *)(iVar10 + 4);
              iVar3 = *(int *)(iVar6 + iVar5 * -10);
              if ((iVar3 != 0) &&
                 (iVar3 = FUN_00024944(param_5,iVar3,uVar11,iVar6,param_4), iVar3 == 0)) {
                *param_6 = uVar11;
                *param_7 = -2;
                return 1;
              }
            }
          } while (psVar9 != psVar7);
        }
        iVar4 = *(int *)(iVar4 + 0x14);
      } while (iVar4 != 0);
    }
  }
  return 0;
}
