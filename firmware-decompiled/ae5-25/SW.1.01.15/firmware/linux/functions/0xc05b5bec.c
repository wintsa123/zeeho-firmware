// 功能：功能未能确认；可见对 __memzero、cdrom_get_random_writable 的调用。
// 名称：cdrom_ram_open_write
// 地址：0xc05b5bec
// 组件：Linux
// 反编译器：Ghidra 12.2

uint cdrom_ram_open_write(int *param_1)

{
  uint uVar1;
  undefined1 auStack_4c [8];
  short sStack_44;
  short sStack_3c;
  byte bStack_3a;
  undefined1 uStack_39;
  undefined1 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  __memzero(&sStack_3c,0x2c);
  __memzero(auStack_4c,0x10);
  uStack_2c = 0x10;
  uStack_34 = 0x10;
  uStack_20 = 2;
  uStack_18 = 700;
  sStack_3c = CONCAT11(sStack_3c._1_1_,0x46);
  uStack_39 = 0x24;
  uStack_1c = 1;
  puStack_30 = auStack_4c;
  uVar1 = (**(code **)(*param_1 + 0x3c))(param_1,&sStack_3c);
  if (uVar1 == 0) {
    if (sStack_44 == 0x2400) {
      uVar1 = cdrom_get_random_writable(param_1,&sStack_3c);
      if (uVar1 == 0) {
        uVar1 = 0;
        if (sStack_3c == 0x2000) {
          uVar1 = ~(uint)bStack_3a & 1;
        }
        return uVar1;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
