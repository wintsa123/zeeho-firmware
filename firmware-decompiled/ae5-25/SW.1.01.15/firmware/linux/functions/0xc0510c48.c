// 功能：功能未能确认；可见对 lzo1x_decompress_safe 的调用。
// 名称：lzorle_decompress
// 地址：0xc0510c48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
lzorle_decompress(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_14 [2];

  auStack_14[0] = *param_5;
  iVar1 = lzo1x_decompress_safe(param_2,param_3,param_4,auStack_14);
  if (iVar1 == 0) {
    *param_5 = auStack_14[0];
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
