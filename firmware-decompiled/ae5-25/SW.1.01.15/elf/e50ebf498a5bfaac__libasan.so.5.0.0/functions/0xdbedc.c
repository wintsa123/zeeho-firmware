// 功能：功能未能确认；函数体调用了 FUN_000da9e0、FUN_000edddc。
// 名称：FUN_000dbedc
// 地址：0xdbedc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000dbedc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  uVar3 = FUN_000da9e0();
  iVar1 = FUN_000edddc((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_1,param_2,param_4);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x80);
  }
  return uVar2;
}
