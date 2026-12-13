// 功能：功能未能确认；函数体调用了 FUN_00045ca8、FUN_00045d1a。
// 名称：FUN_0007c7dc
// 地址：0x7c7dc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007c7dc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_10;
  int local_c;

  iVar1 = FUN_00045ca8(param_1,param_3,0);
  if (iVar1 < 0) {
    local_c = 0;
  }
  else {
    iVar2 = FUN_00045ca8(param_1,param_3,iVar1);
    if (iVar2 != -1) {
      return 0;
    }
    uVar3 = FUN_00045d1a(param_1,iVar1);
    local_c = FUN_0007ef64(uVar3);
  }
  iVar1 = FUN_00045ca8(param_2,param_3,0);
  if (iVar1 < 0) {
    local_10 = 0;
  }
  else {
    iVar2 = FUN_00045ca8(param_2,param_3,iVar1);
    if (iVar2 != -1) {
      return 0;
    }
    uVar3 = FUN_00045d1a(param_2,iVar1);
    local_10 = FUN_0007ef64(uVar3);
  }
  if ((local_c == 0) && (local_10 == 0)) {
    uVar3 = 1;
  }
  else if ((local_c == 0) || (local_10 == 0)) {
    uVar3 = 0;
  }
  else {
    iVar1 = FUN_00073b10(local_c,local_10);
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
