// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：qrcodegen_getModule
// 地址：0x16e89c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined1 qrcodegen_getModule(byte *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 uVar2;

  if (param_1 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("qrcode != NULL","qrcodegen.c",0x2fb,"qrcodegen_getModule");
  }
  if ((((param_2 < 0) || ((int)(uint)*param_1 <= param_2)) || (param_3 < 0)) ||
     (((int)(uint)*param_1 <= param_3 || (iVar1 = FUN_0016e914(param_1,param_2,param_3), iVar1 == 0)
      ))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
