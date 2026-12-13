// 功能：功能未能确认；可见调用方 ffurl_write。
// 名称：FUN_0002d788
// 地址：0x2d788
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d788(undefined4 *param_1)

{
  undefined4 uVar1;

  if ((param_1 == (undefined4 *)0x0) || ((code *)*param_1 == (code *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0002d790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)*param_1)(param_1[1]);
  return uVar1;
}
