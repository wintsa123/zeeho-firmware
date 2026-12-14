// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bab334、VectorSignedToFloat、FUN_41baa2d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ba77f8
// 地址：0x41ba77f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba77f8(int param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if (param_4 < 2) {
    iVar1 = FUN_41bab334(*(undefined4 *)(param_1 + 0x14),0x1c,param_2,param_3 << 1,param_3);
    *(uint *)(iVar1 + 0xc) = param_4;
  }
  else {
    if (param_4 == 3) {
      uVar2 = 0x1e;
    }
    else {
      uVar2 = 0x13;
    }
    FUN_41bab334(*(undefined4 *)(param_1 + 0x14),uVar2,param_2,param_3 << 1,param_3);
  }
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x14) + 0x30) << 0x1f) < 0) {
    iVar1 = *param_2;
    iVar3 = param_2[1];
    iVar6 = 1;
    iVar4 = iVar3;
    iVar5 = iVar1;
    while (iVar6 < param_3) {
      iVar7 = param_2[iVar6 * 2];
      iVar8 = (param_2 + 1)[iVar6 * 2];
      iVar6 = iVar6 + 1;
      if (iVar7 <= iVar5) {
        iVar5 = iVar7;
      }
      if (iVar8 <= iVar3) {
        iVar3 = iVar8;
      }
      if (iVar1 < iVar7) {
        iVar1 = iVar7;
      }
      if (iVar4 < iVar8) {
        iVar4 = iVar8;
      }
    }
    local_28 = VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    local_24 = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    local_20 = VectorSignedToFloat(iVar1 - iVar5,(byte)(in_fpscr >> 0x16) & 3);
    local_1c = VectorSignedToFloat(iVar4 - iVar3,(byte)(in_fpscr >> 0x16) & 3);
    FUN_41baa2d0(*(int *)(param_1 + 0x14),&local_28);
  }
  return;
}
