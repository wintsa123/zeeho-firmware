// 功能：实现 rtl8733b_prepare_mp_txdesc：处理相关业务逻辑；调用 rtl8733b_get_tx_desc_size、printk，使用字符串 "%s%sRTW: ERROR %s: unknown bandwidth %d, use …"，根据条件分支处理，读写参数对象字段。
// 名称：rtl8733b_prepare_mp_txdesc
// 地址：0xb1710
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_prepare_mp_txdesc(undefined4 param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_2 + 0x50);
  bVar1 = *(byte *)(param_2 + 0x91);
  uVar2 = rtl8733b_get_tx_desc_size();
  uVar2 = (uVar2 & 0xff) << 0x10 | uVar3 & 0xffff | (*(ushort *)(param_2 + 0xfe) & 0xff00) << 0x10;
  *(uint *)(param_2 + 0xfc) = uVar2;
  if ((bVar1 & 1) != 0) {
    *(uint *)(param_2 + 0xfc) = uVar2 | 0x1000000;
  }
  *(uint *)(param_2 + 0x100) =
       *(uint *)(param_2 + 0x100) & 0xe0e0e080 | *(byte *)(param_2 + 0x7d) & 0x7f |
       (*(byte *)(param_2 + 0x9a) & 0x1f) << 0x10 | 0x1000000 |
       (*(byte *)(param_2 + 0xa5) & 0x1f) << 8;
  if (*(int *)(param_2 + 0x170) != 0) {
    *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) | 0x10;
  }
  if (*(char *)(param_2 + 0x98) == '\0') {
    *(uint *)(param_2 + 0x11c) = *(uint *)(param_2 + 0x11c) | 0x8000;
  }
  else {
    *(uint *)(param_2 + 0x120) =
         (*(ushort *)(param_2 + 0x42) & 0xfff) << 0xc | *(uint *)(param_2 + 0x120) & 0xff000fff;
  }
  uVar2 = (uint)*(byte *)(param_2 + 0x16a);
  if (uVar2 < 4) {
    *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) & 0xffffff9f | uVar2 << 5;
  }
  else {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s: unknown bandwidth %d, use 20M\n",&_LC0,&_LC0,
             "rtl8733b_prepare_mp_txdesc",uVar2);
    }
    *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) & 0xffffff9f;
  }
  *(uint *)(param_2 + 0x108) = *(uint *)(param_2 + 0x108) | 0x500;
  *(uint *)(param_2 + 0x10c) =
       *(uint *)(param_2 + 0x10c) & 0xffffff80 | *(byte *)(param_2 + 0x16e) & 0x7f;
  return;
}
