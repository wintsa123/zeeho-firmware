// 功能：连接 HID 设备：匹配驱动 ID、检查忽略设备，初始化 input/hidraw 子设备并设置 LED、quirks 与名称，失败时清理并返回错误。
// 名称：hid_connect
// 地址：0xc0605a8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hid_connect(int param_1,uint param_2)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  char acStack_58 [4];
  undefined2 uStack_54;

  acStack_58[0] = '\0';
  acStack_58[1] = '\0';
  acStack_58[2] = '\0';
  acStack_58[3] = '\0';
  mmioset(&uStack_54,0,0x3c);
  psVar2 = (short *)&DAT_c06f3d6c;
  if (*(int *)(param_1 + 0xdd0) << 0x1b < 0) {
    param_2 = param_2 | 0x18;
  }
  if (*(int *)(param_1 + 0xdd0) << 0x18 < 0) {
    param_2 = param_2 | 2;
  }
  if (*(short *)(param_1 + 0x20) != 3) {
    param_2 = param_2 & 0xfffffff7;
  }
  do {
    uVar8 = hid_match_one_id(param_1,psVar2);
    if ((int)uVar8 != 0) {
      param_2 = param_2 | 0x10;
      break;
    }
    psVar2 = (short *)((int)((ulonglong)uVar8 >> 0x20) + 0x10);
  } while (*psVar2 != 0);
  if (((int)(param_2 << 0x1f) < 0) && (iVar3 = hidinput_connect(param_1,param_2 & 2), iVar3 == 0)) {
    *(uint *)(param_1 + 0xdcc) = *(uint *)(param_1 + 0xdcc) | 1;
  }
  if ((((int)(param_2 << 0x1c) < 0) && (*(code **)(param_1 + 0xef8) != (code *)0x0)) &&
     (iVar3 = (**(code **)(param_1 + 0xef8))(param_1,param_2 & 0x10), iVar3 == 0)) {
    *(uint *)(param_1 + 0xdcc) = *(uint *)(param_1 + 0xdcc) | 2;
    if (-1 < (int)(param_2 << 0x1d)) goto LAB_c0605ae8;
LAB_c0605b6e:
    iVar3 = hidraw_connect(param_1);
    if (iVar3 != 0) goto LAB_c0605ae8;
    uVar4 = *(uint *)(param_1 + 0xdcc) | 4;
    *(uint *)(param_1 + 0xdcc) = uVar4;
    if ((int)(param_2 << 0x19) < 0) goto LAB_c0605b88;
  }
  else {
    if ((int)(param_2 << 0x1d) < 0) goto LAB_c0605b6e;
LAB_c0605ae8:
    uVar4 = *(uint *)(param_1 + 0xdcc);
    if ((int)(param_2 << 0x19) < 0) {
LAB_c0605b88:
      uVar4 = uVar4 | 8;
      *(uint *)(param_1 + 0xdcc) = uVar4;
    }
    else if (uVar4 == 0) {
      if (*(int *)(*(int *)(param_1 + 0xdc0) + 0x1c) == 0) {
        dev_err(param_1 + 0xc88,"device has no listeners, quitting\n");
        return 0xffffffed;
      }
      goto LAB_c0605b02;
    }
  }
  if ((int)(uVar4 << 0x1f) < 0) {
    if (((int)(param_2 << 0x1a) < 0) && (*(code **)(param_1 + 0xef4) != (code *)0x0)) {
      (**(code **)(param_1 + 0xef4))(param_1);
      iVar3 = *(int *)(param_1 + 0xdcc);
      if (-1 < iVar3 << 0x1f) goto LAB_c0605bb4;
    }
    else {
      iVar3 = *(int *)(param_1 + 0xdcc);
    }
    builtin_strncpy(acStack_58,"inpu",4);
    uStack_54 = 0x74;
    if (iVar3 << 0x1e < 0) {
      pcVar6 = (char *)((int)&uStack_54 + 1);
      pcVar7 = ",";
      iVar3 = 5;
LAB_c0605bc8:
      iVar1 = sprintf(pcVar6,"%shiddev%d",pcVar7,*(int *)(param_1 + 0xde8));
      if (-1 < *(int *)(param_1 + 0xdcc) << 0x1d) goto LAB_c0605b02;
      pcVar6 = acStack_58 + iVar1 + iVar3;
    }
    else {
      if (-1 < iVar3 << 0x1d) goto LAB_c0605b02;
      pcVar6 = (char *)((int)&uStack_54 + 1);
    }
    pcVar7 = ",";
  }
  else {
    iVar3 = *(int *)(param_1 + 0xdcc);
LAB_c0605bb4:
    if (iVar3 << 0x1e < 0) {
      pcVar6 = acStack_58;
      pcVar7 = "";
      iVar3 = 0;
      goto LAB_c0605bc8;
    }
    pcVar6 = acStack_58;
    if (-1 < iVar3 << 0x1d) goto LAB_c0605b02;
    pcVar7 = "";
  }
  sprintf(pcVar6,"%shidraw%d",pcVar7,**(int **)(param_1 + 0xde4));
LAB_c0605b02:
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar3 = 0;
    puVar5 = (uint *)(*(int *)(param_1 + 0x10) + 4);
    do {
      iVar3 = iVar3 + 1;
      if (((puVar5[-1] == 1) && ((*puVar5 & 0xffff0000) == 0x10000)) &&
         (uVar4 = *puVar5 & 0xffff, uVar4 < 9)) {
        pcVar6 = (&PTR_s_Device_c06f3d9c)[uVar4];
        goto LAB_c0605c0a;
      }
      puVar5 = puVar5 + 3;
    } while (iVar3 != *(int *)(param_1 + 0x18));
  }
  pcVar6 = "Device";
LAB_c0605c0a:
  iVar3 = param_1 + 0xc88;
  uVar4 = (uint)(ushort)(*(short *)(param_1 + 0x20) - 3);
  if (uVar4 < 0x16) {
    pcVar7 = (&PTR_DAT_c06f3dc0)[uVar4];
  }
  else {
    pcVar7 = "<UNKNOWN>";
  }
  iVar1 = device_create_file(iVar3,&DAT_c082ce60);
  if (iVar1 != 0) {
    dev_warn(iVar3,"can\'t create sysfs country code attribute err: %d\n",iVar1);
  }
  _dev_info(iVar3,"%s: %s HID v%x.%02x %s [%s] on %s\n",acStack_58,pcVar7,
            *(uint *)(param_1 + 0x2c) >> 8,*(uint *)(param_1 + 0x2c) & 0xff,pcVar6,param_1 + 0xdf0,
            param_1 + 0xe70);
  return 0;
}
