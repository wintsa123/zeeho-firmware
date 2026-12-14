// 功能：实现 rtw_secmicappendbyte：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xff00ff、0x100、0xff00ff00。
// 名称：rtw_secmicappendbyte
// 地址：0x1557a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_secmicappendbyte(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = param_2 << ((*(uint *)(param_1 + 0x14) & 0x1f) << 3) | *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) = uVar1;
  uVar2 = *(uint *)(param_1 + 0x14) + 1;
  *(uint *)(param_1 + 0x14) = uVar2;
  if (uVar2 < 4) {
    return;
  }
  uVar1 = uVar1 ^ *(uint *)(param_1 + 8);
  uVar2 = *(uint *)(param_1 + 0xc) ^ (uVar1 >> 0xf | uVar1 << 0x11);
  uVar1 = uVar1 + uVar2;
  uVar2 = (uVar1 >> 8 & 0xff00ff | uVar1 * 0x100 & 0xff00ff00) ^ uVar2;
  uVar1 = uVar1 + uVar2;
  uVar2 = uVar2 ^ (uVar1 >> 0x1d | uVar1 * 8);
  uVar1 = uVar1 + uVar2;
  uVar2 = uVar2 ^ (uVar1 >> 2 | uVar1 * 0x40000000);
  *(uint *)(param_1 + 0xc) = uVar2;
  *(uint *)(param_1 + 8) = uVar1 + uVar2;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}
