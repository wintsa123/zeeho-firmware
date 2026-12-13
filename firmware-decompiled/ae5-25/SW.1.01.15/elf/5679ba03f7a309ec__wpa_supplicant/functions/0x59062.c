// 功能：功能未能确认；函数体调用了 FUN_00056084、FUN_000204c8。
// 名称：FUN_00059062
// 地址：0x59062
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00059062(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20;
  undefined2 local_1c;

  local_20 = 0xffffffff;
  local_1c = 0xffff;
  iVar1 = FUN_00056084(param_1,0);
  if (iVar1 == 0) {
    FUN_000204c8(5,"CTRL: Failed to build Probe Response IEs");
  }
  else {
    iVar2 = FUN_00020e90(*(int *)(iVar1 + 4) + 200);
    if (iVar2 == 0) {
      FUN_00020f40(iVar1);
      return 0;
    }
    iVar3 = FUN_00058a80(param_1,iVar2,iVar1,&local_20,param_2);
    FUN_00020f40(iVar1);
    if (iVar3 == 0) {
      return iVar2;
    }
    FUN_00020f40(iVar2);
  }
  return 0;
}
