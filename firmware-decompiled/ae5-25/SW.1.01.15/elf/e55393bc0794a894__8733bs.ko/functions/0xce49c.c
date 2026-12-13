// 功能：功能未能确认；可见对 printk 的调用。
// 名称：phydm_reset_rssi_for_dm
// 地址：0xce49c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_reset_rssi_for_dm(int param_1,int param_2)

{
  ushort *puVar1;

  puVar1 = *(ushort **)(param_1 + (param_2 + 0x4b0) * 4);
  if ((puVar1 != (ushort *)0x0) && ((*puVar1 & 1) != 0)) {
    if (((*(uint *)(param_1 + 0x28) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Reset RSSI for macid = (( %d ))\n",&_LC1,&_LC1,param_2);
    }
    *(undefined1 *)((int)puVar1 + 0x19) = 0xff;
    *(undefined1 *)(puVar1 + 0xd) = 0xff;
    *(undefined1 *)(puVar1 + 0xc) = 0xff;
    *(undefined1 *)(puVar1 + 0xe) = 0;
    *(undefined1 *)((int)puVar1 + 0x1d) = 0;
    puVar1[0xf] = 0;
    *(undefined1 *)(puVar1 + 0x10) = 0;
    *(undefined1 *)((int)puVar1 + 0x1b) = 0;
    *(undefined1 *)((int)puVar1 + 0x21) = 0;
  }
  return;
}
