// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：FUN_0016e914
// 地址：0x16e914
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0016e914(byte *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = (uint)*param_1;
  if ((((uVar2 < 0x15) || (0xb1 < uVar2)) || (param_2 < 0)) ||
     ((((int)uVar2 <= param_2 || (param_3 < 0)) || ((int)uVar2 <= param_3)))) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("21 <= qrsize && qrsize <= 177 && 0 <= x && x < qrsize && 0 <= y && y < qrsize",
                  "qrcodegen.c",0x304,"getModuleBounded");
  }
  uVar2 = uVar2 * param_3 + param_2;
  uVar1 = FUN_0016eabc(param_1[((int)uVar2 >> 3) + 1],uVar2 & 7);
  return uVar1;
}
