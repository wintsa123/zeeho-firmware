// 功能：功能未能确认；可见对 __aeabi_ul2d 的调用。
// 名称：FUN_00014c28
// 地址：0x14c28
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00014c28(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = FUN_000139e8();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 3;
    uVar2 = __aeabi_ul2d(param_1,param_2);
    *(undefined4 *)(iVar1 + 0x18) = param_1;
    *(undefined4 *)(iVar1 + 0x1c) = param_2;
    *(undefined4 *)(iVar1 + 0x28) = param_3;
    *(undefined8 *)(iVar1 + 0x20) = uVar2;
  }
  return iVar1;
}
