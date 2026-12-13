// 功能：功能未能确认；可见对 strcmp、atoi 的调用。
// 名称：FUN_0006cff2
// 地址：0x6cff2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006cff2(undefined4 param_1,char *param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_2,"dh_paramgen_prime_len");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    uVar2 = FUN_00042666(param_1,0x1c,2,0x1001,iVar1,0);
  }
  else {
    iVar1 = strcmp(param_2,"dh_paramgen_generator");
    if (iVar1 == 0) {
      iVar1 = atoi(param_3);
      uVar2 = FUN_00042666(param_1,0x1c,2,0x1002,iVar1,0);
    }
    else {
      uVar2 = 0xfffffffe;
    }
  }
  return uVar2;
}
