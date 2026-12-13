// 功能：功能未能确认；可见对 dl_iterate_phdr 的调用。
// 名称：FUN_00021e90
// 地址：0x21e90
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00021e90(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *local_18;
  undefined1 local_14;
  undefined2 local_13;
  undefined1 local_11;

  if ((char)param_1[3] == '\0') {
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
      FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
      FUN_0002a4d0();
    }
    uVar2 = DAT_000c0a70 + 0xbffff & -DAT_000c0a70;
    iVar1 = FUN_000221d0(uVar2,"InternalMmapVector");
    FUN_0001f840(iVar1,*param_1,param_1[2] * 0x30);
    FUN_00022258(*param_1,param_1[1]);
    *param_1 = iVar1;
    param_1[1] = uVar2;
  }
  else {
    iVar1 = *param_1;
    iVar3 = param_1[2] * 0x30 + iVar1;
    for (; iVar1 != iVar3; iVar1 = iVar1 + 0x30) {
      FUN_0001afa4(iVar1);
    }
    param_1[2] = 0;
  }
  *(undefined1 *)(param_1 + 3) = 1;
  local_11 = 0;
  local_13 = 0;
  local_14 = 1;
  local_18 = param_1;
  dl_iterate_phdr(&LAB_000217b0_1,&local_18);
  return;
}
