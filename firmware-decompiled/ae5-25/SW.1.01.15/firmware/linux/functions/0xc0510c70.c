// 功能：功能未能确认；可见对 lzorle1x_1_compress 的调用。
// 名称：lzorle_compress
// 地址：0xc0510c70
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
lzorle_compress(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_14;

  uStack_14 = *param_5;
  iVar1 = lzorle1x_1_compress(param_2,param_3,param_4,&uStack_14,*(undefined4 *)(param_1 + 0x40));
  if (iVar1 == 0) {
    *param_5 = uStack_14;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
