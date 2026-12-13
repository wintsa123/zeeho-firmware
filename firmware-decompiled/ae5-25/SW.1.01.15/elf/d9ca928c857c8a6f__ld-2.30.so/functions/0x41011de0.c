// 功能：功能未能确认；函数体调用了 FUN_41011190。
// 名称：FUN_41011de0
// 地址：0x41011de0
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41011de0(undefined4 param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;

  if (((param_2 & 0x40) != 0) || (uVar2 = 0, (~param_2 & 0x404000) == 0)) {
    uVar2 = param_3;
  }
  uVar1 = FUN_41011190(0xffffff9c,param_1,param_2 | 0x20000,uVar2);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  DAT_41029954 = -uVar1;
  return 0xffffffff;
}
