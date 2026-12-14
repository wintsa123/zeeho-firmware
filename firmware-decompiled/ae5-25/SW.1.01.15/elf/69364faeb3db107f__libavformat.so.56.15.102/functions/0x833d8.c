// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080ea0、av_log、packet、FUN_000805c8、FUN_000803a8，使用字符串 "Unknown packet type received 0x%02X "，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000833d8
// 地址：0x833d8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_000833d8(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 auStack_3c [20];
  undefined1 *local_28;

  switch(*(undefined4 *)(param_2 + 4)) {
  case 1:
    uVar8 = FUN_00080ea0(param_1,param_2);
    return uVar8 & (int)uVar8 >> 0x1f;
  default:
    av_log(param_1,0x28,"Unknown packet type received 0x%02X\n");
    return 0;
  case 4:
    iVar10 = *(int *)(param_1 + 8);
    if (*(int *)(param_2 + 0x18) < 2) {
      av_log(param_1,0x10,"Too short ping packet (%d)\n");
      return 0xbebbb1b7;
    }
    uVar4 = **(ushort **)(param_2 + 0x14) << 8 | **(ushort **)(param_2 + 0x14) >> 8;
    if (uVar4 == 6) {
      if (*(int *)(param_2 + 0x18) < 6) {
        uVar8 = 0xbebbb1b7;
        av_log(param_1,0x10,"Too short ping packet (%d)\n");
      }
      else {
        uVar8 = FUN_000805c8(auStack_3c,2,4,*(int *)(param_2 + 8) + 1,6);
        if (-1 < (int)uVar8) {
          *local_28 = 0;
          local_28[1] = 7;
          *(undefined4 *)(local_28 + 2) = *(undefined4 *)(*(int *)(param_2 + 0x14) + 2);
          uVar8 = FUN_000803a8(*(undefined4 *)(iVar10 + 4),auStack_3c,*(undefined4 *)(iVar10 + 0x1c)
                               ,iVar10 + 0xc,iVar10 + 0x14);
          FUN_00080608(auStack_3c);
        }
      }
      return uVar8 & (int)uVar8 >> 0x1f;
    }
    if (uVar4 == 0x1a) {
      if (*(int *)(iVar10 + 0xb4) == 0) {
        av_log(param_1,0x18,"Ignoring SWFVerification request.\n");
        return 0;
      }
      av_log(param_1,0x30,"Sending SWF verification...\n");
      uVar8 = FUN_000805c8(auStack_3c,2,4,0,0x2c);
      if (-1 < (int)uVar8) {
        *local_28 = 0;
        local_28[1] = 0x1b;
        puVar1 = (undefined4 *)(local_28 + 2);
        puVar6 = (undefined4 *)(iVar10 + 0xc0);
        do {
          puVar5 = puVar6;
          puVar2 = puVar1;
          puVar6 = puVar5 + 4;
          uVar9 = puVar5[1];
          uVar3 = puVar5[2];
          uVar7 = puVar5[3];
          *puVar2 = *puVar5;
          puVar2[1] = uVar9;
          puVar2[2] = uVar3;
          puVar2[3] = uVar7;
          puVar1 = puVar2 + 4;
        } while (puVar6 != (undefined4 *)(iVar10 + 0xe0));
        uVar3 = *puVar6;
        puVar2[5] = puVar5[5];
        puVar2[4] = uVar3;
        *(undefined2 *)(puVar2 + 6) = *(undefined2 *)(puVar5 + 6);
        uVar8 = FUN_000803a8(*(undefined4 *)(iVar10 + 4),auStack_3c,*(undefined4 *)(iVar10 + 0x1c),
                             iVar10 + 0xc,iVar10 + 0x14);
        FUN_00080608(auStack_3c);
      }
      return uVar8 & (int)uVar8 >> 0x1f;
    }
  case 3:
  case 8:
  case 9:
  case 0x12:
  case 0x16:
    uVar8 = 0;
    break;
  case 5:
    if (*(int *)(param_2 + 0x18) < 4) {
      uVar8 = 0xbebbb1b7;
      av_log(param_1,0x10,"Too short server bandwidth report packet (%d)\n");
    }
    else {
      uVar8 = **(uint **)(param_2 + 0x14);
      uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
              uVar8 >> 0x18;
      *(uint *)(*(int *)(param_1 + 8) + 0xf4) = uVar8;
      if (0 < (int)uVar8) {
        av_log(param_1,0x30,"Server bandwidth = %d\n");
        return 0;
      }
      uVar8 = 0xbebbb1b7;
      av_log(param_1,0x10,"Incorrect server bandwidth %d\n");
    }
    break;
  case 6:
    iVar10 = *(int *)(param_1 + 8);
    if (*(int *)(param_2 + 0x18) < 4) {
      uVar8 = 0xbebbb1b7;
      av_log(param_1,0x10,"Client bandwidth report packet is less than 4 bytes long (%d)\n");
    }
    else {
      uVar8 = **(uint **)(param_2 + 0x14);
      uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
              uVar8 >> 0x18;
      *(uint *)(iVar10 + 0x70) = uVar8;
      if (uVar8 != 0) {
        av_log(param_1,0x30,"Client bandwidth = %d\n");
        *(uint *)(iVar10 + 0x70) = *(uint *)(iVar10 + 0x70) >> 1;
        return 0;
      }
      uVar8 = 0xbebbb1b7;
      av_log(param_1,0x10,"Incorrect client bandwidth %d\n");
    }
    break;
  case 0x14:
    uVar8 = FUN_0008248c(param_1,param_2);
    return uVar8 & (int)uVar8 >> 0x1f;
  }
  return uVar8;
}
