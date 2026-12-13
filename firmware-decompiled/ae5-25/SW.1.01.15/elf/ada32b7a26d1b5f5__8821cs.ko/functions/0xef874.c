// 功能：读取 cck_swing_index。
// 名称：get_cck_swing_index
// 地址：0xef874
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint get_cck_swing_index(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if ((*(uint *)(param_1 + 0x50) & 0x19) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x100) == 0) {
      uVar1 = 0;
    }
    else {
      uVar2 = odm_read_1byte(param_1,0xa22);
      uVar3 = 0;
      do {
        if ((byte)cck_swing_table_ch1_ch14_88f[uVar3 * 0x10] == uVar2) {
          return uVar3 & 0xff;
        }
        uVar1 = (uVar3 & 0xff) + 1 & 0xff;
        uVar3 = uVar3 + 1;
      } while (uVar3 != 0x15);
    }
  }
  else {
    uVar3 = odm_read_1byte(param_1,0xa22);
    uVar2 = 0;
    do {
      if ((byte)cck_swing_table_ch1_ch13_new[uVar2 * 8] == uVar3) {
        return uVar2 & 0xff;
      }
      uVar1 = (uVar2 & 0xff) + 1 & 0xff;
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x21);
  }
  return uVar1;
}
