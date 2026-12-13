// 功能：功能未能确认；可见对 coprocessor_movefromRt、coprocessor_movefromRt2 的调用。
// 名称：FUN_00066006
// 地址：0x66006
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined8 FUN_00066006(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_cr14;

  uVar1 = coprocessor_movefromRt(0xf,1,in_cr14);
  uVar2 = coprocessor_movefromRt2(0xf,1,in_cr14);
  return CONCAT44(uVar2,uVar1);
}
