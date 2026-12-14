// 功能：DES setkey：调用 des_ekey 展开密钥，若为弱密钥且 tfm 启用了弱密钥检测（flags 0x100000）则返回 -EINVAL 并置弱密钥标志；否则拷贝 0x80 字节扩展轮密钥表并返回 0。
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
