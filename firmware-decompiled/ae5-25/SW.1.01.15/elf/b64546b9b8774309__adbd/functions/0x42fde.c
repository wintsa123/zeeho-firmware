// 功能：功能未能确认；函数体调用了 FUN_0003e53e、FUN_0003d850。
// 名称：FUN_00042fde
// 地址：0x42fde
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00042fde(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_0003e53e();
  iVar2 = FUN_0003d850(uVar1);
  if (iVar2 == 0) {
    FUN_00020326(0xd,0x6d,7,"a_d2i_fp.c",0x4c);
    uVar1 = 0;
  }
  else {
    FUN_0003df08(iVar2,0x6a,0,param_3);
    uVar1 = FUN_00043044(param_1,param_2,iVar2,param_4);
    FUN_0003d94e(iVar2);
  }
  return uVar1;
}
