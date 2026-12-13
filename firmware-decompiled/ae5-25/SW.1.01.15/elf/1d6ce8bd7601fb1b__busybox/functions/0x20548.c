// 功能：功能未能确认；函数体调用了 FUN_00085074、FUN_0009ca14。
// 名称：FUN_00020548
// 地址：0x20548
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00020548(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  iVar1 = FUN_00085074(param_2,0);
  if (iVar1 < 0) {
    return;
  }
  FUN_0009ca14(&DAT_000d9228,param_1);
  FUN_0008a560(param_1);
  uVar2 = FUN_0009c7b6(param_1);
  FUN_000977d8(iVar1,uVar2);
  FUN_0009ea74(iVar1);
  FUN_0009fd26(10,param_1,extraout_r2,param_4);
  return;
}
