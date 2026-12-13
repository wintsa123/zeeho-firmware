// 功能：功能未能确认；函数体调用了 FUN_4152f088。
// 名称：FUN_4152f242
// 地址：0x4152f242
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4152f242(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_4152f088(param_1,0xf2400300);
  if (iVar1 == 0) {
    uVar2 = FUN_4152f088(param_1,0xf2c00300);
    return uVar2;
  }
  return *param_1;
}
