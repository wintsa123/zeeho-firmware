// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b624、FUN_000204c8、memcmp、FUN_0009174e、FUN_00091724，使用字符串 "Data/PS-poll frame from not associated STA %0…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000869a8
// 地址：0x869a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000869a8(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_3c [24];

  iVar7 = **(int **)(*(int *)(param_1 + 0xa74) + 0x28);
  iVar8 = FUN_0008b624();
  if ((iVar8 == 0) ||
     ((uVar10 = *(uint *)(iVar8 + 0x20), -1 < (int)(uVar10 << 0x1e) &&
      ((-1 < (int)(uVar10 << 0x10) || (param_3 == 0)))))) {
    FUN_000204c8(2,"Data/PS-poll frame from not associated STA %02x:%02x:%02x:%02x:%02x:%02x",
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    bVar1 = *param_2;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      bVar3 = param_2[1];
      bVar4 = param_2[2];
      bVar5 = param_2[3];
      bVar6 = param_2[4];
      bVar2 = param_2[5];
      if (((bVar6 != 0 || (bVar5 != 0 || (bVar4 != 0 || (bVar1 != 0 || bVar3 != 0)))) || bVar2 != 0)
         && (iVar9 = memcmp(param_2,(void *)(iVar7 + 0x11),6), iVar9 != 0)) {
        if (iVar8 != 0) {
          if ((*(uint *)(iVar8 + 0x20) & 0x8000) != 0) {
            FUN_000204c8(2,
                         "Association Response to the STA has already been sent, but no TX status yet known - ignore Class 3 frame issue with %02x:%02x:%02x:%02x:%02x:%02x"
                         ,(uint)bVar1,bVar3,bVar4,bVar5,bVar6,bVar2);
            return;
          }
          if ((int)(*(uint *)(iVar8 + 0x20) << 0x1f) < 0) {
            FUN_0009174e(iVar7,param_2,7);
            return;
          }
        }
        FUN_00091724(iVar7,param_2,7);
      }
    }
  }
  else if (*(int *)(*(int *)(iVar7 + 8) + 0x168) != 0) {
    if ((uVar10 & 0x8002) == 0x8000) {
      FUN_000204c8(2,
                   "Postpone 4-address WDS mode enabling for STA %02x:%02x:%02x:%02x:%02x:%02x since TX status for AssocResp is not yet known"
                   ,*(undefined1 *)(iVar8 + 8),*(undefined1 *)(iVar8 + 9),
                   *(undefined1 *)(iVar8 + 10),*(undefined1 *)(iVar8 + 0xb),
                   *(undefined1 *)(iVar8 + 0xc),*(undefined1 *)(iVar8 + 0xd));
      *(byte *)(iVar8 + 0x4e) = *(byte *)(iVar8 + 0x4e) | 0x80;
    }
    else if ((param_3 != 0) && (-1 < (int)(uVar10 << 0x11))) {
      FUN_000204c8(2,"Enable 4-address WDS mode for STA %02x:%02x:%02x:%02x:%02x:%02x (aid %u)",
                   *(undefined1 *)(iVar8 + 8),*(undefined1 *)(iVar8 + 9),*(undefined1 *)(iVar8 + 10)
                   ,*(undefined1 *)(iVar8 + 0xb),*(undefined1 *)(iVar8 + 0xc),
                   *(undefined1 *)(iVar8 + 0xd),*(undefined2 *)(iVar8 + 0x1c));
      *(uint *)(iVar8 + 0x20) = *(uint *)(iVar8 + 0x20) | 0x4000;
      FUN_00091146(iVar7,auStack_3c,iVar8 + 8,*(undefined2 *)(iVar8 + 0x1c),1);
    }
  }
  return;
}
