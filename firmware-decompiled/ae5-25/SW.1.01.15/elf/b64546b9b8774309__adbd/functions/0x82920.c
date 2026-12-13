// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_00082920
// 地址：0x82920
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00082920(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = FUN_000827bc(param_1,"FALSE",param_3);
  }
  else {
    uVar1 = FUN_000827bc(param_1,&DAT_000c75c0,param_3);
  }
  return uVar1;
}
