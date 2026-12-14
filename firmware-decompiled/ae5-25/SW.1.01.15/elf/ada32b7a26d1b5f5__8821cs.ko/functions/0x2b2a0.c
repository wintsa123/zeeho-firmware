// 功能：实现 dump_arp_pkt：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "%s%sRTW: %s ARP da=%02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。
// 名称：dump_arp_pkt
// 地址：0x2b2a0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_arp_pkt(int param_1,undefined1 *param_2,byte *param_3,ushort *param_4,char param_5)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      puVar1 = &_LC127;
      uVar5 = (uint)param_3[5];
      uVar6 = (uint)param_3[4];
      uVar7 = (uint)param_3[3];
      uVar8 = (uint)param_3[2];
      uVar9 = (uint)param_3[1];
      uVar2 = (uint)*param_3;
      uVar3 = (uint)(byte)param_2[5];
      uVar4 = (uint)(byte)param_2[4];
      if (param_5 != '\0') {
        puVar1 = &_LC126;
      }
      printk("%s%sRTW: %s ARP da=%02x:%02x:%02x:%02x:%02x:%02x, sa=%02x:%02x:%02x:%02x:%02x:%02x\n",
             &_LC0,&_LC0,puVar1,*param_2,param_2[1],param_2[2],param_2[3],uVar4,uVar3,uVar2,uVar9,
             uVar8,uVar7,uVar6,uVar5);
      if (((rtw_drv_log_level != 0) &&
          (printk("%s%sRTW: htype=%u, ptype=0x%04x, hlen=%u, plen=%u, oper=%u\n",&_LC0,&_LC0,
                  *param_4 << 8 | *param_4 >> 8,param_4[1] << 8 | param_4[1] >> 8,(char)param_4[2],
                  *(undefined1 *)((int)param_4 + 5),param_4[3] << 8 | param_4[3] >> 8,uVar4,uVar3,
                  uVar2,uVar9,uVar8,uVar7,uVar6,uVar5), rtw_drv_log_level != 0)) &&
         (printk("%s%sRTW: sha=%02x:%02x:%02x:%02x:%02x:%02x, spa=%d.%d.%d.%d\n",&_LC0,&_LC0,
                 (char)param_4[4],*(undefined1 *)((int)param_4 + 9),(char)param_4[5],
                 *(undefined1 *)((int)param_4 + 0xb),(char)param_4[6],
                 *(undefined1 *)((int)param_4 + 0xd),(char)param_4[7],
                 *(undefined1 *)((int)param_4 + 0xf),(char)param_4[8],
                 *(undefined1 *)((int)param_4 + 0x11),uVar7,uVar6,uVar5), rtw_drv_log_level != 0)) {
        printk("%s%sRTW: tha=%02x:%02x:%02x:%02x:%02x:%02x, tpa=%d.%d.%d.%d\n",&_LC0,&_LC0,
               (char)param_4[9],*(undefined1 *)((int)param_4 + 0x13),(char)param_4[10],
               *(undefined1 *)((int)param_4 + 0x15),(char)param_4[0xb],
               *(undefined1 *)((int)param_4 + 0x17),(char)param_4[0xc],
               *(undefined1 *)((int)param_4 + 0x19),(char)param_4[0xd],
               *(undefined1 *)((int)param_4 + 0x1b),uVar7,uVar6,uVar5);
      }
    }
  }
  else {
    if (param_5 == '\0') {
      puVar1 = &_LC127;
    }
    else {
      puVar1 = &_LC126;
    }
    seq_printf(param_1,"%s ARP da=%02x:%02x:%02x:%02x:%02x:%02x, sa=%02x:%02x:%02x:%02x:%02x:%02x\n"
               ,puVar1,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],*param_3,
               param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
    seq_printf(param_1,"htype=%u, ptype=0x%04x, hlen=%u, plen=%u, oper=%u\n",
               *param_4 << 8 | *param_4 >> 8,param_4[1] << 8 | param_4[1] >> 8,(char)param_4[2],
               *(undefined1 *)((int)param_4 + 5),param_4[3] << 8 | param_4[3] >> 8);
    seq_printf(param_1,"sha=%02x:%02x:%02x:%02x:%02x:%02x, spa=%d.%d.%d.%d\n",(char)param_4[4],
               *(undefined1 *)((int)param_4 + 9),(char)param_4[5],
               *(undefined1 *)((int)param_4 + 0xb),(char)param_4[6],
               *(undefined1 *)((int)param_4 + 0xd),(char)param_4[7],
               *(undefined1 *)((int)param_4 + 0xf),(char)param_4[8],
               *(undefined1 *)((int)param_4 + 0x11));
    seq_printf(param_1,"tha=%02x:%02x:%02x:%02x:%02x:%02x, tpa=%d.%d.%d.%d\n",(char)param_4[9],
               *(undefined1 *)((int)param_4 + 0x13),(char)param_4[10],
               *(undefined1 *)((int)param_4 + 0x15),(char)param_4[0xb],
               *(undefined1 *)((int)param_4 + 0x17),(char)param_4[0xc],
               *(undefined1 *)((int)param_4 + 0x19),(char)param_4[0xd],
               *(undefined1 *)((int)param_4 + 0x1b));
  }
  return;
}
