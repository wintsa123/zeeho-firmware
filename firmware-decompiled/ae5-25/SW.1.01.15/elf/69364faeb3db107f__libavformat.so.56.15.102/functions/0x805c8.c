// 功能：功能未能确认；可见对 av_realloc 的调用。
// 名称：FUN_000805c8
// 地址：0x805c8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_000805c8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  int iVar1;

  if (param_5 != 0) {
    iVar1 = av_realloc(0,param_5);
    param_1[5] = iVar1;
    if (iVar1 == 0) {
      return 0xfffffff4;
    }
  }
  param_1[6] = param_5;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = 0;
  param_1[4] = 0;
  return 0;
}
