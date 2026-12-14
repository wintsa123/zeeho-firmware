// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bab334、VectorSignedToFloat、FUN_41baa2d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ba764e
// 地址：0x41ba764e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba764e(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar1 = FUN_41bab334(*(undefined4 *)(param_1 + 0x14),0x17,param_2,param_3 << 2,param_3);
  *(int *)(iVar1 + 0xc) = param_3;
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x14) + 0x30) << 0x1f) < 0) {
    iVar2 = *param_2;
    iVar4 = param_2[1];
    iVar1 = param_2[2];
    iVar5 = param_2[3];
    iVar3 = iVar2;
    if (iVar2 <= iVar1) {
      iVar3 = iVar1;
      iVar1 = iVar2;
    }
    iVar2 = iVar4;
    if (iVar4 <= iVar5) {
      iVar2 = iVar5;
      iVar5 = iVar4;
    }
    for (iVar4 = 1; iVar4 < param_3; iVar4 = iVar4 + 1) {
      iVar7 = param_2[4];
      iVar9 = param_2[5];
      iVar6 = param_2[6];
      iVar8 = param_2[7];
      if (iVar6 < iVar7) {
        if (iVar6 <= iVar1) {
          iVar1 = iVar6;
        }
        if (iVar3 < iVar7) {
          iVar3 = iVar7;
        }
      }
      else {
        if (iVar7 <= iVar1) {
          iVar1 = iVar7;
        }
        if (iVar3 < iVar6) {
          iVar3 = iVar6;
        }
      }
      if (iVar8 < iVar9) {
        if (iVar8 <= iVar5) {
          iVar5 = iVar8;
        }
        if (iVar2 < iVar9) {
          iVar2 = iVar9;
        }
      }
      else {
        if (iVar9 <= iVar5) {
          iVar5 = iVar9;
        }
        if (iVar2 < iVar8) {
          iVar2 = iVar8;
        }
      }
      param_2 = param_2 + 4;
    }
    local_30 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    local_2c = VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    local_28 = VectorSignedToFloat(iVar3 - iVar1,(byte)(in_fpscr >> 0x16) & 3);
    local_24 = VectorSignedToFloat(iVar2 - iVar5,(byte)(in_fpscr >> 0x16) & 3);
    FUN_41baa2d0(*(int *)(param_1 + 0x14),&local_30);
  }
  return;
}
