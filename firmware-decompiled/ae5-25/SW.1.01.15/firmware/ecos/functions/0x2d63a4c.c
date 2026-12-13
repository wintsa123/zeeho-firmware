// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：FUN_ram_02d63a4c
// 地址：0x2d63a4c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d63a4c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_1c;

  local_1c = 0;
  iVar1 = FUN_ram_02d63586(param_1,&local_1c);
  if (iVar1 < 0) {
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(local_1c + 0x18),0xffffffff);
  iVar1 = *(int *)(local_1c + 0x14);
  if (param_3 != 0) {
    if (param_3 != 1) {
      uVar2 = 0xfffffffc;
      goto LAB_ram_02d63ac6;
    }
    param_2 = param_2 + iVar1;
  }
  *(int *)(local_1c + 0x14) = param_2;
  if ((iVar1 >> 0x10 != *(int *)(local_1c + 0x10) + 1) ||
     (uVar2 = 0xfffffff8, *(int *)(local_1c + 0x14) >> 0x10 != *(int *)(local_1c + 0x10) + 2)) {
    if (*(int *)(local_1c + 0x14) < 0) {
      *(undefined4 *)(local_1c + 0x14) = 0;
    }
    if (*(uint *)(local_1c + 8) < *(uint *)(local_1c + 0x14)) {
      *(uint *)(local_1c + 0x14) = *(uint *)(local_1c + 8);
    }
    iVar1 = FUN_ram_02d637d6();
    if (iVar1 < 0) {
      FUN_ram_02e6869e("[NFB] adjust block error, next data block read err !\n");
    }
    uVar2 = 0;
  }
LAB_ram_02d63ac6:
  FUN_ram_02d1adb8(*(undefined4 *)(local_1c + 0x18));
  return uVar2;
}
