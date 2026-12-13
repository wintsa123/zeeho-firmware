// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_000265c4
// 地址：0x265c4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000265c4(undefined4 param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  piVar1 = (int *)FUN_000264fc(param_1,param_4);
  if (piVar1 == (int *)0x0) {
    uVar3 = 1;
  }
  else {
    if (*piVar1 != 0) {
      FUN_0002a054(*piVar1);
    }
    iVar2 = FUN_00029df8(param_3,"tasn_utl.c",0xaf);
    *piVar1 = iVar2;
    if (*piVar1 == 0) {
      uVar3 = 0;
    }
    else {
      memcpy((void *)*piVar1,param_2,param_3);
      piVar1[1] = param_3;
      piVar1[2] = 0;
      uVar3 = 1;
    }
  }
  return uVar3;
}
