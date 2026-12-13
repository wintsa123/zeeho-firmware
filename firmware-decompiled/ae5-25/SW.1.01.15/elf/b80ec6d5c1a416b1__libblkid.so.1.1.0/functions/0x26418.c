// 功能：功能未能确认；可见分配清零的内存的操作。
// 名称：FUN_00026418
// 地址：0x26418
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00026418(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;

  iVar1 = FUN_00019838();
  iVar2 = FUN_0001ad84(param_2,0x10);
  if (iVar2 != 0) {
    return 0;
  }
  if (param_3 == 0) {
    uVar4 = *(uint *)(iVar1 + 8);
    iVar2 = 0;
    if ((uVar4 & 0x10) != 0) {
      iVar2 = FUN_0001a634(param_1,"UUID_RAW",param_2,0x10);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar4 = *(uint *)(iVar1 + 8);
    }
    if (-1 < (int)(uVar4 << 0x1c)) {
      return 0;
    }
    iVar1 = FUN_0001a574(param_1,"UUID");
  }
  else {
    iVar1 = FUN_0001a574(param_1,param_3);
    iVar2 = 0;
  }
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    *(undefined4 *)(iVar1 + 8) = 0x25;
    pvVar3 = calloc(1,0x25);
    *(void **)(iVar1 + 4) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      iVar2 = -0xc;
    }
    else if (iVar2 == 0) {
      FUN_0001ad2c(param_2,pvVar3,0x25);
      return 0;
    }
    FUN_000194f8(iVar1);
  }
  return iVar2;
}
