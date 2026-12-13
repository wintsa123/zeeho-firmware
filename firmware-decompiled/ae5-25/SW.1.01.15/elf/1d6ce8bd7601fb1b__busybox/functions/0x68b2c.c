// 功能：功能未能确认；函数体调用了 FUN_00096e28、FUN_000986b4。
// 名称：FUN_00068b2c
// 地址：0x68b2c
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00068b2c(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;

  uVar1 = FUN_00096e28(param_1,0,10);
  piVar2 = (int *)FUN_000986b4();
  if (((*piVar2 != 0) || (uVar1 < 0x18)) || (param_2 < uVar1)) {
    FUN_000974ac("bad blocksize \'%s\'",param_1);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
