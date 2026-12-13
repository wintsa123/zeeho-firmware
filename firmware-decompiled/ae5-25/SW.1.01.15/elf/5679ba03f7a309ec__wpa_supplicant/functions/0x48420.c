// 功能：功能未能确认；函数体调用了 FUN_00047d64、FUN_00048078。
// 名称：FUN_00048420
// 地址：0x48420
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00048420(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;

  if (param_1 == (undefined4 *)0x0) {
    return -1;
  }
  uVar4 = param_2;
  iVar1 = FUN_00047d64(param_1[2]);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_00048078(param_1,param_2);
  if (iVar1 == 0) {
    return -1;
  }
  iVar2 = FUN_0004820c(*param_1,param_2,1);
  if (iVar2 == 0) {
    FUN_00024f92(iVar1 + 0x74);
    FUN_000256e6(1,0,&DAT_00047f25,iVar1,0,uVar4);
    return 0;
  }
  param_1 = param_1 + 1;
  *(uint *)(iVar1 + 0x70) = *(uint *)(iVar1 + 0x70) | 2;
  iVar2 = FUN_000a789c(*param_1,iVar1 + 8,0);
  *(int *)(iVar1 + 0x6c) = iVar2;
  if (iVar2 == 0) {
    pcVar3 = "AUTH: wpa_auth_sta_init() failed";
  }
  else {
    iVar2 = FUN_000aa542(*param_1,iVar2,0,&DAT_0010624a,0x16,0,0,0,0,0,0);
    if (iVar2 == 0) {
      iVar2 = FUN_000a9e44(*(undefined4 *)(iVar1 + 0x6c),1);
      if (iVar2 == 0) {
        iVar1 = FUN_000a95cc(*param_1,*(undefined4 *)(iVar1 + 0x6c));
        return -(uint)(iVar1 != 0);
      }
      return -1;
    }
    pcVar3 = "AUTH: wpa_validate_wpa_ie() failed";
  }
  FUN_000204c8(2,pcVar3);
  return -1;
}
