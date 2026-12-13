// 功能：功能未能确认；可见对 av_mallocz 的调用。
// 名称：avio_alloc_context
// 地址：0x2dc98
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int avio_alloc_context(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;

  iVar1 = av_mallocz(0x88);
  if (iVar1 != 0) {
    FUN_0002dc08(iVar1,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return iVar1;
}
