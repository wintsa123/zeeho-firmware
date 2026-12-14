// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a2b6、FUN_0000a172、FUN_00024c80、FUN_0002498c，操作全局量 DAT_0003e630、DAT_0003e62c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024d28
// 地址：0x24d28
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00024d28(int param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  iVar5 = *param_2;
  iVar1 = *param_3;
  FUN_0000a2b6(param_4);
  iVar3 = param_3[1];
  iVar1 = (iVar1 - (iVar5 + 0xe0) >> 5) * -0x55555540;
  uVar7 = (uint)((int)param_3 - (int)param_2) >> 0xc;
  iVar5 = *(int *)(&DAT_0003e630 + iVar1);
  iVar4 = *(int *)(&DAT_0003e62c + iVar1);
  uVar6 = *(uint *)(&DAT_0003e634 + iVar1);
  iVar2 = *(int *)(&DAT_0003e664 + iVar1);
  FUN_0000a172(param_1 + 8);
  if ((param_2[(uVar7 - DAT_0003ef2c) * 3 + 8] & 8U) == 0) {
    uVar6 = uVar6 >> 0xc;
    uVar8 = ((uint)((int)param_3 + (((iVar3 * iVar5 + iVar2 + 0xfff) - iVar4) - (int)param_2)) >>
            0xc) - uVar7;
    if (uVar8 < uVar6) {
      iVar5 = uVar6 - DAT_0003ef2c;
      param_2[(uVar7 - DAT_0003ef2c) * 3 + 8] =
           *(uint *)(&DAT_0003e634 + iVar1) | 0xff3 | param_2[(uVar7 - DAT_0003ef2c) * 3 + 8] & 4U;
      iVar1 = uVar7 + iVar5 + -1;
      param_2[iVar1 * 3 + 8] = param_2[iVar1 * 3 + 8] & 4U | 0xff3;
      FUN_00024c80(param_1,param_2,param_3,uVar6 << 0xc,uVar8 * 0x1000,0);
    }
  }
  FUN_0002498c(param_1,param_3,1,0);
  FUN_0000a2b6(param_1 + 8);
  FUN_0000a172(param_4);
  *(int *)(param_4 + 0x58) = *(int *)(param_4 + 0x58) + -1;
  return;
}
