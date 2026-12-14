// 功能：检测光盘介质与托盘事件：先发送 TEST UNIT READY，失败时读取 GET EVENT STATUS NOTIFICATION；两者长期不一致时打印抑制提示，更新可移动介质/托盘状态并返回事件掩码。
// 名称：sr_check_events
// 地址：0xc05a36b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sr_check_events(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int extraout_r2;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  ushort uStack_32;
  byte bStack_30;
  byte bStack_2e;
  byte bStack_2a;
  char cStack_29;
  uint auStack_22 [2];
  undefined2 uStack_1a;

  if (param_3 != 0x7fffffff) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x10);
  auStack_22[0] = 0x14a;
  auStack_22[1] = 0x10;
  uStack_1a = 8;
  if (_DAT_c0849ab0 == 1) {
LAB_c05a3750:
    uVar3 = 0;
    uVar6 = 0;
  }
  else {
    iVar2 = scsi_execute_req_flags
                      (*(undefined4 *)(iVar5 + 8),auStack_22,2,&uStack_32,8,&bStack_2a,3000,3,0);
    if (((bStack_2a & 0x70) == 0x70) && (cStack_29 == '\x06')) {
      uVar3 = 1;
      uVar6 = 1;
    }
    else {
      if ((iVar2 != 0) ||
         (((ushort)(uStack_32 << 8 | uStack_32 >> 8) < 4 || ((bStack_30 & 0x87) != 4))))
      goto LAB_c05a3750;
      if ((bStack_2e & 0xf) == 1) {
        uVar6 = 2;
        uVar3 = 0;
      }
      else {
        uVar3 = (uint)((bStack_2e & 0xf) == 2);
        uVar6 = uVar3;
      }
    }
  }
  bVar1 = *(byte *)(iVar5 + 0x1c);
  *(byte *)(iVar5 + 0x1c) = bVar1 & 0xfd | (byte)((uVar3 | (bVar1 & 3) >> 1) << 1);
  if ((bVar1 & 4) == 0) {
    bVar1 = *(byte *)(*(int *)(iVar5 + 8) + 0xa8);
    if ((int)((uint)bVar1 << 0x1e) < 0) {
      uVar6 = uVar6 | 1;
      *(byte *)(*(int *)(iVar5 + 8) + 0xa8) = bVar1 & 0xfd;
      *(byte *)(iVar5 + 0x1c) = *(byte *)(iVar5 + 0x1c) | 1;
    }
    if (-1 < param_2 << 0x1f) {
      return uVar6;
    }
  }
  else {
    uVar6 = uVar6 & 0xfffffffe;
  }
  bVar1 = *(byte *)(iVar5 + 0x14);
  uVar3 = scsi_test_unit_ready(*(undefined4 *)(iVar5 + 8),3000,3,auStack_22);
  if ((uVar3 & 0xee) == 0) {
    uVar3 = 1;
  }
  else if ((uVar3 & 0xfe) == 0x22 || (uVar3 & 0xfe) == 0x14) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
    if ((auStack_22[0] & 0x70) == 0x70) {
      uVar3 = (uint)((auStack_22[0] >> 0x10 & 0xff) != 0x3a);
    }
  }
  bVar7 = -((int)((uint)bVar1 << 0x1a) >> 0x1f) != uVar3;
  iVar2 = extraout_r2;
  if (bVar7) {
    iVar2 = *(int *)(iVar5 + 8);
  }
  *(byte *)(iVar5 + 0x14) = *(byte *)(iVar5 + 0x14) & 0xdf | (byte)(uVar3 << 5);
  if (bVar7) {
    *(byte *)(iVar2 + 0xa8) = *(byte *)(iVar2 + 0xa8) | 2;
  }
  iVar2 = *(int *)(iVar5 + 8);
  if ((int)((uint)*(byte *)(iVar2 + 0xa8) << 0x1e) < 0) {
    *(byte *)(iVar2 + 0xa8) = *(byte *)(iVar2 + 0xa8) & 0xfd;
    uVar6 = uVar6 | 1;
    uVar3 = *(byte *)(iVar5 + 0x1c) | 1;
    *(char *)(iVar5 + 0x1c) = (char)uVar3;
    if (-1 < (int)(uVar3 << 0x1d)) goto LAB_c05a3852;
  }
  else {
    uVar3 = (uint)*(byte *)(iVar5 + 0x1c);
    if (-1 < (int)(uVar3 << 0x1d)) {
      if (-1 < (int)(uVar3 << 0x1f)) {
        if ((*(byte *)(iVar5 + 0x1c) & 2) == 0) {
          *(uint *)(iVar5 + 0x18) = uVar3 & 2;
        }
        else {
          iVar4 = *(int *)(iVar5 + 0x18);
          *(int *)(iVar5 + 0x18) = iVar4 + 1;
          if (8 < iVar4) {
            sdev_prefix_printk(&DAT_c0758dc4,iVar2,iVar5 + 0x50,
                               "GET_EVENT and TUR disagree continuously, suppress GET_EVENT events\n"
                              );
            *(byte *)(iVar5 + 0x1c) = *(byte *)(iVar5 + 0x1c) | 4;
          }
        }
      }
LAB_c05a3852:
      *(byte *)(iVar5 + 0x1c) = *(byte *)(iVar5 + 0x1c) & 0xfc;
      return uVar6;
    }
  }
  return uVar6;
}
