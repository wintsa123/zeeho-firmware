// 功能：功能未能确认；可见对 down_write_killable、down_read 的调用。
// 名称：iterate_dir
// 地址：0xc049e104
// 组件：Linux
// 反编译器：Ghidra 12.2

int iterate_dir(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r9;
  ushort *puVar6;
  bool bVar7;

  iVar5 = *(int *)(param_1 + 0x10);
  if (*(int *)(*(int *)(param_1 + 0x14) + 0x1c) == 0) {
    if (*(int *)(*(int *)(param_1 + 0x14) + 0x18) == 0) {
      return -0x14;
    }
    iVar3 = down_write_killable(iVar5 + 100);
    if (iVar3 != 0) {
      return iVar3;
    }
    if ((*(uint *)(iVar5 + 0xc) & 0x10) != 0) {
      iVar3 = -2;
      goto LAB_c049e182;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_2 + 0xc) = uVar2;
    iVar3 = (**(code **)(*(int *)(param_1 + 0x14) + 0x18))(param_1,param_2);
    bVar1 = false;
  }
  else {
    down_read(iVar5 + 100);
    if (*(int *)(iVar5 + 0xc) << 0x1b < 0) {
      iVar3 = -2;
      goto LAB_c049e190;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x34);
    bVar1 = true;
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_2 + 0xc) = uVar2;
    iVar3 = (**(code **)(*(int *)(param_1 + 0x14) + 0x1c))(param_1,param_2);
  }
  uVar2 = *(undefined4 *)(param_2 + 0xc);
  iVar4 = param_1 + 8;
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  puVar6 = *(ushort **)(*(int *)(param_1 + 0xc) + 0x28);
  bVar7 = (*puVar6 & 0xf000) == 0x4000;
  if (bVar7) {
    unaff_r9 = 0x40000001;
  }
  if (!bVar7) {
    unaff_r9 = 1;
  }
  if ((*(uint *)(param_1 + 0x20) & 0x4000000) == 0) {
    __fsnotify_parent(iVar4,*(int *)(param_1 + 0xc),unaff_r9);
    fsnotify(puVar6,unaff_r9,iVar4,1,0,0);
  }
  if (-1 < *(int *)(param_1 + 0x1c) << 0xd) {
    touch_atime(iVar4);
  }
  if (!bVar1) {
LAB_c049e182:
    up_write(iVar5 + 100);
    return iVar3;
  }
LAB_c049e190:
  up_read(iVar5 + 100);
  return iVar3;
}
