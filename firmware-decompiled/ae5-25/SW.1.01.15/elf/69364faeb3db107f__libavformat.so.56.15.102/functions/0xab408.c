// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_feof、FUN_000ab094、av_new_packet、avio_read、av_log，使用字符串 "Too many samples in block: %u "，并访问全局量 LAB_000ab550，根据条件分支处理。
// 名称：FUN_000ab408
// 地址：0xab408
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000ab408(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  puVar6 = *(undefined4 **)(param_1 + 0xc);
  iVar1 = avio_feof(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    return -0x20464f45;
  }
  if ((puVar6[0x16] != 0) &&
     (iVar1 = FUN_000ab094(param_1,*(undefined4 *)(param_1 + 0x10)), iVar1 < 0)) {
    return iVar1;
  }
  uVar8 = puVar6[0x18];
  uVar9 = puVar6[0x19];
  iVar1 = av_new_packet(param_2,puVar6[8] + 0x20);
  if (iVar1 < 0) {
    iVar1 = -0xc;
  }
  else {
    puVar5 = *(undefined4 **)(param_2 + 0x18);
    uVar2 = puVar6[1];
    uVar3 = puVar6[2];
    uVar4 = puVar6[3];
    *puVar5 = *puVar6;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    uVar2 = puVar6[6];
    uVar3 = puVar6[7];
    uVar4 = puVar6[4];
    puVar5[5] = puVar6[5];
    puVar5[6] = uVar2;
    puVar5[4] = uVar4;
    puVar5[7] = uVar3;
    iVar1 = avio_read(*(undefined4 *)(param_1 + 0x10),*(int *)(param_2 + 0x18) + 0x20,puVar6[8]);
    if (puVar6[8] == iVar1) {
      do {
        if ((int)(puVar6[0xd] << 0x13) < 0) {
          iVar1 = puVar6[0xc];
          uVar2 = puVar6[0xb];
          uVar3 = 0;
          *(undefined4 *)(param_2 + 0x20) = 0;
          puVar6[0x16] = 1;
          *(undefined4 *)(param_2 + 8) = uVar2;
          *(undefined4 *)(param_2 + 0xc) = 0;
          if (iVar1 < 0) {
            av_log(param_1,0x18,"Too many samples in block: %u\n");
            uVar2 = *(undefined4 *)(param_2 + 8);
            uVar3 = *(undefined4 *)(param_2 + 0xc);
          }
          else {
            *(int *)(param_2 + 0x30) = iVar1;
          }
          av_add_index_entry(**(undefined4 **)(param_1 + 0x1c),0,uVar8,uVar9,uVar2,uVar3,0,0,1);
          return 0;
        }
        iVar1 = FUN_000ab094(param_1,*(undefined4 *)(param_1 + 0x10));
        if (iVar1 < 0) {
LAB_000ab550:
          av_free_packet(param_2);
          return iVar1;
        }
        iVar7 = *(int *)(param_2 + 0x1c);
        iVar1 = av_grow_packet(param_2,puVar6[8] + 0x20);
        if (iVar1 < 0) goto LAB_000ab550;
        uVar4 = puVar6[1];
        iVar1 = *(int *)(param_2 + 0x18) + iVar7;
        uVar2 = puVar6[2];
        uVar3 = puVar6[3];
        *(undefined4 *)(*(int *)(param_2 + 0x18) + iVar7) = *puVar6;
        *(undefined4 *)(iVar1 + 4) = uVar4;
        *(undefined4 *)(iVar1 + 8) = uVar2;
        *(undefined4 *)(iVar1 + 0xc) = uVar3;
        uVar2 = puVar6[6];
        uVar3 = puVar6[7];
        uVar4 = puVar6[4];
        *(undefined4 *)(iVar1 + 0x14) = puVar6[5];
        *(undefined4 *)(iVar1 + 0x18) = uVar2;
        *(undefined4 *)(iVar1 + 0x10) = uVar4;
        *(undefined4 *)(iVar1 + 0x1c) = uVar3;
        iVar1 = avio_read(*(undefined4 *)(param_1 + 0x10),iVar7 + 0x20 + *(int *)(param_2 + 0x18),
                          puVar6[8]);
      } while (puVar6[8] == iVar1);
      av_free_packet(param_2);
      if (-1 < iVar1) {
        return -0x20464f45;
      }
    }
    else {
      iVar1 = -5;
      av_free_packet(param_2);
    }
  }
  return iVar1;
}
