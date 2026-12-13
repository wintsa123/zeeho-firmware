// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_000605d4
// 地址：0x605d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000605d4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  FUN_00054846(param_1,"Invitation Request TX callback: success=%d",param_2);
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 == 0) {
    FUN_00054846(param_1,"No pending Invite");
    return;
  }
  if (param_2 != 0) {
    *(uint *)(iVar2 + 0x608) = *(uint *)(iVar2 + 0x608) & 0xfff7ffff;
  }
  FUN_00054886(param_1,0xb);
  uVar1 = 500000;
  if (param_2 == 0) {
    uVar1 = 100000;
  }
  FUN_000548e4(param_1,0,uVar1,param_4);
  return;
}
