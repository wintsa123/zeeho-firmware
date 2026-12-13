// 功能：功能未能确认；可见对 des_ekey、mmiocpy 的调用。
// 名称：des_setkey
// 地址：0xc050db5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 des_setkey(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_88 [128];

  iVar1 = des_ekey(auStack_88);
  if ((iVar1 == 0) && ((int)(*param_1 << 0x17) < 0)) {
    *param_1 = *param_1 | 0x100000;
    uVar2 = 0xffffffea;
  }
  else {
    mmiocpy(param_1 + 0x10,auStack_88,0x80);
    uVar2 = 0;
  }
  return uVar2;
}
