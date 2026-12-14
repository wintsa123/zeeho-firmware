// 功能：实现 dhcp_flag_bcast：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: DHCP: change flag of DHCP request to…"，根据条件分支处理，读写参数对象字段。
// 名称：dhcp_flag_bcast
// 地址：0x5febc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dhcp_flag_bcast(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  if (param_2 == 0) {
    return;
  }
  if (((*(int *)(param_1 + 0x47e4) == 0) &&
      (iVar4 = *(int *)(param_2 + 0xa8), *(short *)(iVar4 + 0xc) == 8)) &&
     (*(char *)(iVar4 + 0x17) == '\x11')) {
    pbVar1 = (byte *)(iVar4 + 0xe);
    uVar3 = *pbVar1 & 0xf;
    if (((*(short *)(pbVar1 + uVar3 * 4) == 0x4400) &&
        (*(short *)(pbVar1 + uVar3 * 4 + 2) == 0x4300)) &&
       ((*(int *)(pbVar1 + uVar3 * 4 + 0xf4) == 0x63538263 &&
        ((*(ushort *)(pbVar1 + uVar3 * 4 + 0x12) & 0x80) == 0)))) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: DHCP: change flag of DHCP request to broadcast.\n",&_LC1,&_LC1,
               rtw_drv_log_level,param_4);
      }
      uVar2 = *(ushort *)(pbVar1 + uVar3 * 4 + 0x12);
      *(short *)(pbVar1 + uVar3 * 4 + 0x12) = (short)(uVar2 | 0x80);
      uVar5 = (uVar2 | 0x80) + (uint)(ushort)~*(ushort *)(pbVar1 + uVar3 * 4 + 6);
      if (uVar5 >> 0x10 != 0) {
        uVar5 = (uVar5 & 0xffff) + 1;
      }
      *(ushort *)(pbVar1 + uVar3 * 4 + 6) = ~(ushort)uVar5;
    }
  }
  return;
}
