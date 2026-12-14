// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027d9a、FUN_000337a0、memcmp、FUN_0002394a、FUN_00023920，使用字符串 "Data/PS-poll frame from not associated STA %0…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007e7f8
// 地址：0x7e7f8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0007e7f8(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_3c [24];

  iVar7 = FUN_00027d9a();
  if ((iVar7 == 0) ||
     ((uVar9 = *(uint *)(iVar7 + 0x20), -1 < (int)(uVar9 << 0x1e) &&
      ((-1 < (int)(uVar9 << 0x10) || (param_3 == 0)))))) {
    FUN_000337a0(2,"Data/PS-poll frame from not associated STA %02x:%02x:%02x:%02x:%02x:%02x",
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    bVar1 = *param_2;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      bVar3 = param_2[1];
      bVar4 = param_2[2];
      bVar5 = param_2[3];
      bVar6 = param_2[4];
      bVar2 = param_2[5];
      if (((bVar6 != 0 || (bVar5 != 0 || (bVar4 != 0 || (bVar1 != 0 || bVar3 != 0)))) || bVar2 != 0)
         && (iVar8 = memcmp(param_2,(void *)(param_1 + 0x11),6), iVar8 != 0)) {
        if (iVar7 != 0) {
          if ((*(uint *)(iVar7 + 0x20) & 0x8000) != 0) {
            FUN_000337a0(2,
                         "Association Response to the STA has already been sent, but no TX status yet known - ignore Class 3 frame issue with %02x:%02x:%02x:%02x:%02x:%02x"
                         ,(uint)bVar1,bVar3,bVar4,bVar5,bVar6,bVar2);
            return;
          }
          if ((int)(*(uint *)(iVar7 + 0x20) << 0x1f) < 0) {
            FUN_0002394a(param_1,param_2,7);
            return;
          }
        }
        FUN_00023920(param_1,param_2,7);
      }
    }
  }
  else if (*(int *)(*(int *)(param_1 + 8) + 0x168) != 0) {
    if ((uVar9 & 0x8002) == 0x8000) {
      FUN_000337a0(2,
                   "Postpone 4-address WDS mode enabling for STA %02x:%02x:%02x:%02x:%02x:%02x since TX status for AssocResp is not yet known"
                   ,*(undefined1 *)(iVar7 + 8),*(undefined1 *)(iVar7 + 9),
                   *(undefined1 *)(iVar7 + 10),*(undefined1 *)(iVar7 + 0xb),
                   *(undefined1 *)(iVar7 + 0xc),*(undefined1 *)(iVar7 + 0xd));
      *(byte *)(iVar7 + 0x4e) = *(byte *)(iVar7 + 0x4e) | 0x80;
    }
    else if ((param_3 != 0) && (-1 < (int)(uVar9 << 0x11))) {
      FUN_000337a0(2,"Enable 4-address WDS mode for STA %02x:%02x:%02x:%02x:%02x:%02x (aid %u)",
                   *(undefined1 *)(iVar7 + 8),*(undefined1 *)(iVar7 + 9),*(undefined1 *)(iVar7 + 10)
                   ,*(undefined1 *)(iVar7 + 0xb),*(undefined1 *)(iVar7 + 0xc),
                   *(undefined1 *)(iVar7 + 0xd),*(undefined2 *)(iVar7 + 0x1c));
      *(uint *)(iVar7 + 0x20) = *(uint *)(iVar7 + 0x20) | 0x4000;
      FUN_00023340(param_1,auStack_3c,iVar7 + 8,*(undefined2 *)(iVar7 + 0x1c),1);
    }
  }
  return;
}
