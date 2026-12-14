// 功能：把启动参数中的设备名解析成 dev_t：支持 PARTUUID=、/dev/nfs、/dev/ram、major:minor、十六进制 dev_t 以及 /dev 块设备名查找
// 名称：name_to_dev_t
// 地址：0xc040957c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint name_to_dev_t(char *param_1)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uchar uStack_3d;
  byte *pbStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  size_t sStack_2c;

  uVar1 = strncmp(param_1,"PARTUUID=",9);
  if (uVar1 != 0) {
    iVar2 = strncmp(param_1,"/dev/",5);
    if (iVar2 != 0) {
      iVar2 = sscanf(param_1,"%u:%u%c",&uStack_38,&uStack_34,&uStack_3d);
      if ((iVar2 != 2) &&
         (iVar2 = sscanf(param_1,"%u:%u:%u:%c",&uStack_38,&uStack_34,&uStack_30,&uStack_3d),
         iVar2 != 3)) {
        uVar1 = simple_strtoul(param_1,&pbStack_3c,0x10);
        if (*pbStack_3c == 0) {
          return uVar1 & 0xff | uVar1 >> 0xc & 0xfff00 | (uVar1 >> 8) << 0x14;
        }
        return 0;
      }
      uVar1 = uStack_34 | uStack_38 << 0x14;
      if (uStack_38 != uVar1 >> 0x14) {
        return 0;
      }
      if (uStack_34 == (uStack_34 & 0xfffff)) {
        return uVar1;
      }
      return 0;
    }
    param_1 = param_1 + 5;
    iVar2 = strcmp(param_1,"nfs");
    if (iVar2 == 0) {
      return 0xff;
    }
    iVar2 = strcmp(param_1,"ram");
    if (iVar2 == 0) {
      return 0x100000;
    }
    sVar3 = strlen(param_1);
    if (0x1f < sVar3) {
      return 0;
    }
    mmiocpy(&uStack_30,param_1,sVar3 + 1);
    uVar1 = (uint)uStack_30 & 0xff;
    pbStack_3c = (byte *)&uStack_30;
    while (uVar1 != 0) {
      if (uVar1 == 0x2f) {
        *pbStack_3c = 0x21;
      }
      uVar1 = (uint)pbStack_3c[1];
      pbStack_3c = pbStack_3c + 1;
    }
    uVar1 = blk_lookup_devt(&uStack_30,0);
    if (uVar1 != 0) {
      return uVar1;
    }
    if (&uStack_30 < pbStack_3c) {
      do {
        pbVar8 = pbStack_3c + -1;
        if (9 < *pbVar8 - 0x30) goto LAB_c0409716;
        pbStack_3c = pbVar8;
      } while ((byte *)&uStack_30 != pbVar8);
    }
    if (pbStack_3c == (byte *)&uStack_30) {
      return 0;
    }
LAB_c0409716:
    if (*pbStack_3c == 0 || *pbStack_3c == 0x30) {
      return 0;
    }
    uVar7 = simple_strtoul(pbStack_3c,0,10);
    *pbStack_3c = 0;
    uVar1 = blk_lookup_devt(&uStack_30,uVar7);
    if (uVar1 != 0) {
      return uVar1;
    }
    if (pbStack_3c < (byte *)((int)&uStack_30 + 2)) {
      return 0;
    }
    if (9 < pbStack_3c[-2] - 0x30) {
      return 0;
    }
    if (pbStack_3c[-1] == 0x70) {
      pbStack_3c[-1] = 0;
      uVar1 = blk_lookup_devt(&uStack_30,uVar7);
      return uVar1;
    }
    return 0;
  }
  param_1 = param_1 + 9;
  uStack_34 = uVar1;
  uStack_30 = param_1;
  pcVar4 = strchr(param_1,0x2f);
  if (pcVar4 == (char *)0x0) {
    sStack_2c = strlen(param_1);
  }
  else {
    uStack_38 = uStack_38 & 0xffffff00;
    iVar2 = sscanf(pcVar4 + 1,"PARTNROFF=%d%c",(int *)&uStack_34,(uchar *)&uStack_38);
    if (iVar2 != 1) goto LAB_c04097e0;
    sStack_2c = (int)pcVar4 - (int)param_1;
  }
  if (sStack_2c != 0) {
    piVar5 = (int *)class_find_device(&DAT_c081c8b4,0,&uStack_30,0xc0409515);
    if (piVar5 == (int *)0x0) {
      return 0;
    }
    if (uStack_34 == 0) {
      uVar1 = piVar5[0x40];
    }
    else {
      if (piVar5 == (int *)0x28) {
        piVar6 = (int *)0x0;
        iVar2 = _DAT_00000168;
      }
      else {
        iVar2 = piVar5[0x50];
        piVar6 = piVar5 + -0x1a;
        if (iVar2 != 0) {
          piVar6 = (int *)(*piVar5 + -0x68);
        }
      }
      iVar2 = disk_get_part(piVar6,iVar2 + uStack_34);
      uVar1 = 0;
      if (iVar2 != 0) {
        uVar1 = *(uint *)(iVar2 + 0x128);
        put_device(iVar2 + 0x28);
      }
    }
    put_device(piVar5);
    return uVar1;
  }
LAB_c04097e0:
  printk(&DAT_c0747954);
  if (_DAT_c0836024 != 0) {
    printk(&DAT_c07479a4);
  }
  _DAT_c0836024 = 0;
  return 0;
}
