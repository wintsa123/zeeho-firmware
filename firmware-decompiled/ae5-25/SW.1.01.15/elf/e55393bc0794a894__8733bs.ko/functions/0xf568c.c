// 功能：读取 txagc_default_index。
// 名称：get_txagc_default_index
// 地址：0xf568c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint get_txagc_default_index(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0x50) == 0x4000) {
    bVar1 = odm_get_bb_reg(param_1,0x18a0,0x7f,0x4000,param_4);
    uVar2 = (uint)(char)bVar1;
    if ((bVar1 & 0x40) != 0) {
      uVar2 = uVar2 | 0xffffff80;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
