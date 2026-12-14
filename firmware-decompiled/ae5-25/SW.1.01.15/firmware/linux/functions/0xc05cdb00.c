// 功能：usb-storage 探测第一阶段：分配 scsi_host 与 us 结构，初始化互斥锁/等待队列/定时器，分配 URB 与传输缓冲、应用 quirks 并检查忽略设备。
// 名称：usb_stor_probe1
// 地址：0xc05cdb00
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 usb_stor_probe1(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  int iStack_28;

  _dev_info(param_2 + 0x20,"USB Mass Storage device detected\n");
  iVar1 = scsi_host_alloc(param_5,0x11c);
  if (iVar1 == 0) {
    dev_warn(param_2 + 0x20,"Unable to allocate the scsi host\n");
    return 0xfffffff4;
  }
  *(undefined2 *)(iVar1 + 0xc4) = 0x10;
  iVar7 = iVar1 + 0x3b0;
  iVar5 = *(int *)(*(int *)(*(int *)(param_2 + 0x20) + -0x3c) + 0x10);
  if (iVar5 == 0) {
    iVar5 = 0x80;
  }
  *(short *)(iVar1 + 0xd2) = (short)iVar5;
  *param_1 = iVar7;
  __mutex_init(iVar7,"&(us->dev_mutex)",0xc084a638);
  *(undefined4 *)(iVar1 + 0x468) = 0;
  __init_waitqueue_head(iVar1 + 0x46c,"&x->wait",0xc084a638);
  *(undefined4 *)(iVar1 + 0x474) = 0;
  __init_waitqueue_head(iVar1 + 0x478,"&x->wait",0xc084a638);
  __init_waitqueue_head(iVar1 + 0x480,"&us->delay_wait",0xc084a638);
  *(int *)(iVar1 + 0x48c) = iVar1 + 0x48c;
  *(int *)(iVar1 + 0x490) = iVar1 + 0x48c;
  *(undefined4 *)(iVar1 + 0x494) = 0xc05cda3d;
  *(undefined4 *)(iVar1 + 0x488) = 0xffffffe0;
  init_timer_key(iVar1 + 0x498,0x200000,0,0);
  *(int *)(iVar1 + 0x4a8) = iVar1 + 0x488;
  *(undefined4 *)(iVar1 + 0x4a4) = 0xc042c781;
  iVar5 = *(int *)(param_2 + 0x20);
  *(int *)(iVar1 + 0x3c0) = param_2;
  *(int *)(iVar1 + 0x3bc) = iVar5 + -0x70;
  *(undefined1 *)(iVar1 + 0x3f3) = *(undefined1 *)(*(int *)(param_2 + 4) + 2);
  *(int *)(param_2 + 0x6c) = iVar7;
  iVar5 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  *(int *)(iVar1 + 0x430) = iVar5;
  if (iVar5 == 0) {
LAB_c05cdeac:
    uVar6 = 0xfffffff4;
LAB_c05cdeb0:
    release_everything(iVar7);
    return uVar6;
  }
  iVar5 = usb_alloc_coherent(*(undefined4 *)(iVar1 + 0x3bc),0x40,0x24000c0,iVar1 + 0x460);
  *(int *)(iVar1 + 0x45c) = iVar5;
  if (iVar5 == 0) goto LAB_c05cdeac;
  iVar5 = *(int *)(iVar1 + 0x3bc);
  iVar9 = *(int *)(iVar1 + 0x3c0) + 0x20;
  iVar8 = *(int *)(*(int *)(iVar1 + 0x3c0) + 4);
  *(int *)(iVar1 + 0x3c4) = param_4;
  cVar4 = *(char *)(param_4 + 8);
  if (cVar4 == -1) {
    cVar4 = *(char *)(iVar8 + 6);
  }
  *(char *)(iVar1 + 0x3f0) = cVar4;
  cVar4 = *(char *)(param_4 + 9);
  if (cVar4 == -1) {
    cVar4 = *(char *)(iVar8 + 7);
  }
  *(char *)(iVar1 + 0x3f1) = cVar4;
  *(undefined4 *)(iVar1 + 0x3c8) = *(undefined4 *)(param_3 + 0x14);
  usb_stor_adjust_quirks(iVar5,iVar1 + 0x3c8);
  uStack_38 = *(uint *)(iVar1 + 0x3c8);
  if ((int)(uStack_38 << 0x14) < 0) {
    uVar6 = 0xffffffed;
    _dev_info(iVar9,"device ignored\n");
    goto LAB_c05cdeb0;
  }
  if (*(int *)(iVar5 + 0x1c) != 3) {
    uStack_38 = uStack_38 & 0xfffffeff;
    *(uint *)(iVar1 + 0x3c8) = uStack_38;
  }
  if (uStack_38 != 0) {
    _dev_info(iVar9,"Quirks match for vid %04x pid %04x: %lx\n",*(undefined2 *)(iVar5 + 0x1b0),
              *(undefined2 *)(iVar5 + 0x1b2));
  }
  if ((*(short *)(param_3 + 2) == 0) && (*(short *)(param_3 + 4) == 0)) {
LAB_c05cdcb8:
    cVar2 = *(char *)(iVar1 + 0x3f1);
LAB_c05cdcbc:
    cVar4 = *(char *)(iVar1 + 0x3f0);
  }
  else {
    if (*(char *)(param_4 + 8) == -1) {
      if (*(char *)(param_4 + 9) == -1) goto LAB_c05cdcb8;
LAB_c05cdd00:
      cVar2 = *(char *)(iVar1 + 0x3f1);
      if (*(char *)(iVar8 + 7) == cVar2) {
        iVar7 = 1;
        goto LAB_c05cdd10;
      }
      goto LAB_c05cdcbc;
    }
    cVar4 = *(char *)(iVar1 + 0x3f0);
    if (*(char *)(iVar8 + 6) == cVar4) {
      if (*(char *)(param_4 + 9) == -1) {
        iVar7 = 0;
      }
      else if (*(char *)(iVar1 + 0x3f1) == *(char *)(iVar8 + 7)) {
        iVar7 = 2;
      }
      else {
        iVar7 = 0;
      }
LAB_c05cdd10:
      if (-1 < *(int *)(iVar1 + 0x3c8) << 0x1e) {
        uStack_2c = (&DAT_c06f1f14)[iVar7];
        iStack_28 = *(int *)(*(int *)(*(int *)(((uint)&uStack_38 & 0xffffe000) + 0xc) + 0x334) + 4)
                    + 0x86;
        uStack_30 = (uint)*(byte *)(iVar8 + 7);
        uStack_34 = (uint)*(byte *)(iVar8 + 6);
        uStack_38 = (uint)*(ushort *)(iVar5 + 0x1b4);
        dev_notice(iVar9,
                   "This device (%04x,%04x,%04x S %02x P %02x) has %s in unusual_devs.h (kernel %s)\n   Please send a copy of this message to <linux-usb@vger.kernel.org> and <usb-storage@lists.one-eyed-alien.net>\n"
                   ,*(undefined2 *)(iVar5 + 0x1b0),*(undefined2 *)(iVar5 + 0x1b2));
      }
      goto LAB_c05cdcb8;
    }
    if (*(char *)(param_4 + 9) != -1) goto LAB_c05cdd00;
    cVar2 = *(char *)(iVar1 + 0x3f1);
  }
  if (cVar2 == '\x01') {
    pcVar3 = "Control/Bulk";
LAB_c05cddb6:
    *(char **)(iVar1 + 0x3e4) = pcVar3;
    *(undefined4 *)(iVar1 + 0x3f8) = 0xc05cd2cd;
    *(undefined1 *)(iVar1 + 0x3f2) = 7;
    *(undefined4 *)(iVar1 + 0x3fc) = 0xc05cd295;
  }
  else if (cVar2 == 'P') {
    *(char **)(iVar1 + 0x3e4) = "Bulk";
    *(undefined4 *)(iVar1 + 0x3f8) = 0xc05ccf35;
    *(undefined4 *)(iVar1 + 0x3fc) = 0xc05cd27d;
  }
  else if (cVar2 == '\0') {
    pcVar3 = "Control/Bulk/Interrupt";
    goto LAB_c05cddb6;
  }
  switch(cVar4) {
  case '\x01':
    *(char **)(iVar1 + 1000) = "Reduced Block Commands (RBC)";
    *(undefined4 *)(iVar1 + 0x400) = 0xc05cc9d9;
    break;
  case '\x02':
    pcVar3 = "8020i";
    goto LAB_c05cde56;
  case '\x03':
    pcVar3 = "QIC-157";
    goto LAB_c05cde56;
  case '\x04':
    *(char **)(iVar1 + 1000) = "Uniform Floppy Interface (UFI)";
    *(undefined4 *)(iVar1 + 0x400) = 0xc05ccaed;
    break;
  case '\x05':
    pcVar3 = "8070i";
LAB_c05cde56:
    *(char **)(iVar1 + 1000) = pcVar3;
    *(undefined4 *)(iVar1 + 0x400) = 0xc05ccac1;
    *(undefined1 *)(iVar1 + 0x3f2) = 0;
    return 0;
  case '\x06':
    *(char **)(iVar1 + 1000) = "Transparent SCSI";
    *(undefined4 *)(iVar1 + 0x400) = 0xc05cc9d9;
    break;
  default:
  }
  return 0;
}
