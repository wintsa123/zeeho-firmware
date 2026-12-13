// 功能：功能未能确认；函数体调用了 FUN_00046dc4、FUN_00020326。
// 名称：FUN_00081904
// 地址：0x81904
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00081904(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00046dc4(param_1);
  if (iVar1 == 0) {
    FUN_00020326(0x22,0x88,0x81,"v3_conf.c",0xdb);
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00081836(iVar1,param_1,param_2,param_3);
  }
  return uVar2;
}
