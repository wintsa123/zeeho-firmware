// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bab334、FUN_41afc2d0、VectorSignedToFloat、FUN_41baa2d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ba759c
// 地址：0x41ba759c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba759c(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar3 = FUN_41bab334(*(undefined4 *)(param_1 + 0x14),0x20,param_2,param_3 << 2,param_3);
  iVar8 = *(int *)(param_1 + 0x14);
  bVar2 = *(byte *)(iVar8 + 0x30);
  *(int *)(iVar3 + 0xc) = param_3;
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    if (param_3 == 1) {
      FUN_41afc2d0(&local_28,param_2);
    }
    else {
      iVar9 = 1;
      iVar3 = *param_2;
      iVar5 = param_2[1];
      iVar4 = param_2[2] + 1;
      iVar6 = param_2[3] + 1;
      while (iVar9 < param_3) {
        iVar9 = iVar9 + 1;
        piVar7 = param_2 + 4;
        if (param_2[4] <= iVar3) {
          iVar3 = param_2[4];
        }
        if (param_2[5] <= iVar5) {
          iVar5 = param_2[5];
        }
        if (iVar4 < param_2[6]) {
          iVar4 = param_2[6] + 1;
        }
        piVar1 = param_2 + 7;
        param_2 = piVar7;
        if (iVar6 < *piVar1) {
          iVar6 = *piVar1 + 1;
        }
      }
      local_28 = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      local_24 = VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      local_20 = VectorSignedToFloat(iVar4 - iVar3,(byte)(in_fpscr >> 0x16) & 3);
      local_1c = VectorSignedToFloat(iVar6 - iVar5,(byte)(in_fpscr >> 0x16) & 3);
    }
    FUN_41baa2d0(iVar8,&local_28);
  }
  return;
}
