// 功能：功能未能确认；函数体调用了 FUN_000979b0、FUN_0009d972。
// 名称：FUN_0006116c
// 地址：0x6116c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006116c(uint *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  char *local_14;
  undefined4 uStack_10;

  puVar4 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  iVar1 = FUN_000979b0("local");
  iVar3 = iVar1 + 1;
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  else if (iVar3 == 2) {
    uVar2 = 10;
  }
  else if (iVar1 - 2U < 2) {
    uVar2 = 3;
  }
  else if (iVar3 == 5) {
    uVar2 = 4;
  }
  else if (iVar3 == 6) {
    uVar2 = 5;
  }
  else if (iVar3 == 7) {
    uVar2 = 8;
  }
  else if (iVar3 == 8) {
    uVar2 = 7;
  }
  else if (iVar3 == 9) {
    uVar2 = 6;
  }
  else if (iVar3 == 10) {
    uVar2 = 0xb;
  }
  else if (iVar3 == 0xb) {
    uVar2 = 1;
  }
  else if (iVar3 == 0xc) {
    uVar2 = 9;
  }
  else {
    uVar2 = FUN_0009d972(param_2,&local_14,0,iVar3,puVar4);
    if (((local_14 == param_2) || (*local_14 != '\0')) || (0xff < uVar2)) {
      return 0xffffffff;
    }
  }
  *param_1 = uVar2;
  return 0;
}
