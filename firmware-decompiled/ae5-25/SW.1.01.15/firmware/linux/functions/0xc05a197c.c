// 功能：读取并校验 16 字节容量页：发送 READ CAPACITY(16)，解析逻辑块大小与 LBA 数，处理保护信息类型/DIF 能力并设置队列对齐偏移与丢弃能力，失败时打印错误返回状态。
// 名称：read_capacity_16.part.0
// 地址：0xc05a197c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint read_capacity_16_part_0(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uStack_48;
  int iStack_44;
  byte bStack_40;
  char cStack_3f;
  byte bStack_3e;
  char cStack_3d;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_2b;

  iStack_44 = 10;
  iVar8 = 3;
  uStack_48 = 0;
  do {
    __memzero(&uStack_38,0x10);
    uStack_38 = 0x9e;
    uStack_2b = 0x20;
    uStack_37 = 0x10;
    __memzero(param_3,0x20);
    iVar1 = scsi_execute_req_flags(param_2,&uStack_38,2,param_3,0x20,&bStack_40,1000,5,0);
    iVar2 = media_not_present(param_1,&bStack_40);
    if (iVar2 != 0) {
      return 0xffffffed;
    }
    if (iVar1 == 0) {
LAB_c05a1996:
      iVar8 = iVar8 + -1;
    }
    else {
      if ((bStack_40 & 0x70) != 0x70) {
        uStack_48 = 0;
        goto LAB_c05a1996;
      }
      if (cStack_3f == '\x05') {
        if (((bStack_3e & 0xfb) == 0x20) && (cStack_3d == '\0')) {
          return 0xffffffea;
        }
LAB_c05a1a2a:
        uStack_48 = 1;
        goto LAB_c05a1996;
      }
      if (((cStack_3f != '\x06') || (bStack_3e != 0x29)) || (cStack_3d != '\0')) goto LAB_c05a1a2a;
      iStack_44 = iStack_44 + -1;
      uStack_48 = 1;
      if (iStack_44 < 1) goto LAB_c05a1996;
    }
  } while (iVar1 != 0 && iVar8 != 0);
  if (iVar1 != 0) {
    sd_print_result(param_1,"Read Capacity(16) failed",iVar1);
    read_capacity_error(param_1,param_2,&bStack_40,uStack_48,iVar1);
    return 0xffffffea;
  }
  piVar4 = *(int **)(param_1 + 4);
  uVar7 = param_3[2];
  uVar5 = *param_3;
  uVar9 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
  uVar7 = param_3[1];
  uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
  if ((((int)((uint)*(byte *)((int)piVar4 + 0xad) << 0x1f) < 0) ||
      (*(byte *)((int)piVar4 + 0x65) < 4)) ||
     ((-1 < (int)((uint)*(byte *)(piVar4[0x1e] + 5) << 0x1f) ||
      (-1 < (int)((uint)(byte)param_3[3] << 0x1f))))) {
    *(undefined1 *)(param_1 + 0x17a) = 0;
  }
  else {
    uVar6 = ((byte)param_3[3] & 0xf) >> 1;
    uVar3 = uVar6 + 1;
    if (3 < uVar3) {
      if (((int)((uint)*(byte *)(param_1 + 0x17c) << 0x1a) < 0) ||
         (*(byte *)(param_1 + 0x17a) != uVar3)) {
        iVar8 = *(int *)(param_1 + 0x140);
        if (iVar8 != 0) {
          iVar8 = iVar8 + 0xc;
        }
        sdev_prefix_printk(&DAT_c07552e8,piVar4,iVar8,
                           "formatted with unsupported protection type %u. Disabling disk!\n",uVar3)
        ;
        *(char *)(param_1 + 0x17a) = (char)uVar3;
      }
      *(undefined4 *)(param_1 + 0x148) = 0;
      *(undefined4 *)(param_1 + 0x14c) = 0;
      return 0xffffffed;
    }
    if (((uint)(byte)(&DAT_c06ef3ad)[uVar6] & *(uint *)(*piVar4 + 0x110)) == 0) {
      if ((-1 < (int)((uint)*(byte *)(param_1 + 0x17c) << 0x1a)) &&
         (*(byte *)(param_1 + 0x17a) == uVar3)) goto LAB_c05a1ae2;
      iVar8 = *(int *)(param_1 + 0x140);
      if (iVar8 != 0) {
        iVar8 = iVar8 + 0xc;
      }
      sdev_prefix_printk(&DAT_c0768f14,piVar4,iVar8,"Disabling DIF Type %u protection\n",uVar3);
    }
    else {
      if ((-1 < (int)((uint)*(byte *)(param_1 + 0x17c) << 0x1a)) &&
         (*(byte *)(param_1 + 0x17a) == uVar3)) goto LAB_c05a1ae2;
      iVar8 = *(int *)(param_1 + 0x140);
      if (iVar8 != 0) {
        iVar8 = iVar8 + 0xc;
      }
      sdev_prefix_printk(&DAT_c0768f14,piVar4,iVar8,"Enabling DIF Type %u protection\n",uVar3);
    }
    *(char *)(param_1 + 0x17a) = (char)uVar3;
  }
LAB_c05a1ae2:
  *(uint *)(param_1 + 0x16c) = uVar9 << (*(byte *)((int)param_3 + 0xd) & 0xf);
  iVar8 = uVar9 * ((*(byte *)((int)param_3 + 0xe) & 0x3f) << 8 | (uint)*(byte *)((int)param_3 + 0xf)
                  );
  blk_queue_alignment_offset(*(undefined4 *)(param_2 + 4),iVar8);
  if ((iVar8 != 0) && ((int)((uint)*(byte *)(param_1 + 0x17c) << 0x1a) < 0)) {
    iVar1 = *(int *)(param_1 + 0x140);
    if (iVar1 != 0) {
      iVar1 = iVar1 + 0xc;
    }
    sdev_prefix_printk(&DAT_c0768f14,*(undefined4 *)(param_1 + 4),iVar1,
                       "physical block alignment offset: %u\n",iVar8);
  }
  if (*(char *)((int)param_3 + 0xe) < '\0') {
    *(byte *)(param_1 + 0x17c) = *(byte *)(param_1 + 0x17c) | 0x40;
    if ((int)((uint)*(byte *)((int)param_3 + 0xe) << 0x19) < 0) {
      *(byte *)(param_1 + 0x17c) = *(byte *)(param_1 + 0x17c) | 0x80;
    }
    sd_config_discard(param_1,2);
  }
  *(uint *)(param_1 + 0x148) = uVar7 + 1;
  *(uint *)(param_1 + 0x14c) =
       (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18) +
       (uint)(0xfffffffe < uVar7);
  return uVar9;
}
