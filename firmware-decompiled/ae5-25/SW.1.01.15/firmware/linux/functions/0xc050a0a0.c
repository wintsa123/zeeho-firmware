// 功能：功能未能确认；可见对 mmiocpy 的调用。
// 名称：null_compress
// 地址：0xc050a0a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 null_compress(undefined4 param_1,void *param_2,uint param_3,void *param_4,uint *param_5)

{
  if (*param_5 < param_3) {
    return 0xffffffea;
  }
  mmiocpy(param_4,param_2,param_3);
  *param_5 = param_3;
  return 0;
}
