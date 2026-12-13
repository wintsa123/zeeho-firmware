// 功能：检查 ips_status。
// 名称：check_ips_status
// 地址：0xaecf8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool check_ips_status(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (3 < rtw_drv_log_level) {
    uVar4 = *(undefined4 *)(param_1 + 0x463c);
    uVar2 = _rtw_read8(param_1,0x100);
    uVar3 = _rtw_read8(param_1,0x86);
    printk("%s%sRTW: %s(%s): Read 0x100=0x%02x 0x86=0x%02x\n",&_LC0,&_LC0,"check_ips_status",uVar4,
           uVar2,uVar3);
  }
  iVar1 = _rtw_read8(param_1,0x100);
  return iVar1 == 0xea;
}
