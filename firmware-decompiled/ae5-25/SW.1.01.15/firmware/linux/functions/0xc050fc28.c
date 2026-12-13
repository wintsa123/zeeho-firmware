// 功能：功能未能确认；检查条件 param_3 == 4。
// 名称：chksum_setkey
// 地址：0xc050fc28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 chksum_setkey(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 4) {
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x80) = *param_2;
  }
  else {
    uVar1 = 0xffffffea;
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x200000;
  }
  return uVar1;
}
