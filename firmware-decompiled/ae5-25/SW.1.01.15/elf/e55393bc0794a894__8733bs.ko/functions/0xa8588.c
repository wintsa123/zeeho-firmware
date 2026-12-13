// 功能：功能未能确认。
// 名称：EXhalbtcoutsrc_BindBtCoexWithAdapter
// 地址：0xa8588
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 EXhalbtcoutsrc_BindBtCoexWithAdapter(int param_1)

{
  char cVar1;

  if (GLBtCoexist[0] != '\0') {
    return 0;
  }
  GLBtCoexist[0] = 1;
  GLBtCoexist._788_4_ = GLBtCoexist._788_4_ + 1;
  GLBtCoexist._4_4_ = param_1;
  GLBtCoexist._776_4_ = *(int *)(param_1 + 0x44f0) + 0x3e98;
  GLBtCoexist[0x48] = 0;
  GLBtCoexist[0x25] = 0;
  GLBtCoexist[0x2b] = 5;
  GLBtCoexist[0x28] = 0;
  GLBtCoexist[0x3c] = 0;
  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
  if ((byte)(cVar1 - 0x2aU) < 3) {
    return 1;
  }
  if ((byte)(cVar1 - 0x30U) < 2) {
    GLBtCoexist[0x370] = 0xd;
    GLBtCoexist._756_4_ = &btc_chip_para_8733b;
  }
  else {
    GLBtCoexist._756_4_ = (undefined1 *)0x0;
    GLBtCoexist[0x370] = 0;
  }
  return 1;
}
