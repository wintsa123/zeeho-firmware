// 功能：功能未能确认；可见对 VectorSignedToFloat 的调用。
// 名称：FUN_41ba7758
// 地址：0x41ba7758
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba7758(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  FUN_41bab334(*(undefined4 *)(param_1 + 0x14),0x1a,param_2,param_3 << 1,param_3);
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x14) + 0x30) << 0x1f) < 0) {
    iVar6 = *param_2;
    iVar5 = param_2[1];
    iVar8 = 1;
    iVar1 = iVar6 + 1;
    iVar3 = iVar5 + 1;
    while (piVar4 = param_2 + 2, iVar8 < param_3) {
      iVar7 = *piVar4;
      iVar2 = param_2[3];
      iVar8 = iVar8 + 1;
      if (iVar7 <= iVar6) {
        iVar6 = iVar7;
      }
      if (iVar2 <= iVar5) {
        iVar5 = iVar2;
      }
      if (iVar1 < iVar7 + 1) {
        iVar1 = iVar7 + 1;
      }
      param_2 = piVar4;
      if (iVar3 < iVar2 + 1) {
        iVar3 = iVar2 + 1;
      }
    }
    local_28 = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    local_24 = VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    local_20 = VectorSignedToFloat(iVar1 - iVar6,(byte)(in_fpscr >> 0x16) & 3);
    local_1c = VectorSignedToFloat(iVar3 - iVar5,(byte)(in_fpscr >> 0x16) & 3);
    FUN_41baa2d0(*(int *)(param_1 + 0x14),&local_28);
  }
  return;
}
