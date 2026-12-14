// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_read、avio_feof、memmove、avio_r8、avpriv_request_sample，使用字符串 "Unknown format version %u "，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0004e7cc
// 地址：0x4e7cc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0004e7cc(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  undefined4 local_130;
  undefined4 local_12c;
  int local_128 [4];
  int local_118;
  uint auStack_114 [60];

  uVar9 = *(undefined4 *)(param_1 + 0x10);
  iVar11 = *(int *)(param_1 + 0xc);
  uVar2 = avio_read(uVar9,&local_130,8);
  if (uVar2 != 8) {
    uVar5 = uVar2 & (int)uVar2 >> 0x20;
    if (uVar2 < 8) {
      uVar5 = 0xdfb9b0bb;
    }
    return uVar5;
  }
  while ((local_130 != 0x5449454c || (local_12c != 0x4843))) {
    iVar12 = avio_feof(*(undefined4 *)(param_1 + 0x10));
    if (iVar12 != 0) {
      return 0xdfb9b0bb;
    }
    memmove(&local_130,(void *)((int)&local_130 + 1),7);
    uVar1 = avio_r8(*(undefined4 *)(param_1 + 0x10));
    local_12c = CONCAT13(uVar1,(undefined3)local_12c);
  }
  local_128[0]._0_1_ = 'L';
  local_128[0]._1_1_ = 'E';
  local_128[0]._2_1_ = 'I';
  local_128[0]._3_1_ = 'T';
  local_128[1] = 0x4843;
  uVar2 = avio_read(uVar9,local_128 + 2,8);
  if (uVar2 == 8) {
    if ((uint)local_128[2] < 2) {
      if (local_128[2] == 0) {
        uVar2 = 0x3c;
      }
      else {
        uVar2 = 0x48;
      }
    }
    else {
      avpriv_request_sample(param_1,"Unknown format version %u\n",local_128[2]);
      uVar2 = 0x48;
    }
    bVar14 = (uint)local_128[3] <= uVar2;
    bVar13 = uVar2 == local_128[3];
    if (!bVar14 || bVar13) {
      bVar14 = 0xff < (uint)local_128[3];
      bVar13 = local_128[3] == 0x100;
    }
    if ((bVar14 && !bVar13) || ((local_128[3] & 3U) != 0)) {
      av_log(param_1,0x10,"Invalid header size 0x%x\n",local_128[3]);
      return 0xbebbb1b7;
    }
    uVar2 = avio_read(uVar9,&local_118);
    if (local_128[3] - 0x10U == uVar2) {
      piVar4 = &local_12c;
      iVar12 = 0;
      do {
        iVar3 = (int)piVar4 + (8 - (int)local_128);
        piVar4 = piVar4 + 1;
        iVar12 = iVar12 + *piVar4;
      } while (iVar3 < local_128[3]);
      if (iVar12 != 0) {
        av_log(param_1,0x10,"checksum error\n");
      }
      if (local_128[2] == 0) {
        iVar12 = 0xc;
      }
      else {
        iVar12 = 0x14;
      }
      *(int *)(iVar11 + 0xc) = local_118;
      *(undefined4 *)(iVar11 + 0x10) = 0;
      puVar7 = (uint *)((int)auStack_114 + iVar12);
      if (local_118 == 0) {
        *(undefined4 *)(iVar11 + 8) = *(undefined4 *)((int)auStack_114 + iVar12);
        uVar5 = *(uint *)((int)auStack_114 + iVar12 + 0x14);
        uVar2 = *(uint *)((int)auStack_114 + iVar12 + 0xc);
        uVar6 = *(uint *)((int)auStack_114 + iVar12 + 4);
        avio_skip(uVar9,uVar2,uVar5 + uVar2,CARRY4(uVar5,uVar2));
        return uVar6;
      }
      if (local_118 != 1) {
        uVar2 = *(uint *)((int)auStack_114 + iVar12 + 4);
        if (*puVar7 == 1) {
          *(undefined4 *)(iVar11 + 0x10) = *(undefined4 *)((int)auStack_114 + iVar12 + 8);
          return uVar2;
        }
        return uVar2;
      }
      if (*(uint *)(param_1 + 0x18) < 2) {
        av_log(param_1,0x20,"got audio packet, but no audio stream present\n");
        return uVar2;
      }
      if (local_128[2] == 0) {
        puVar7 = (uint *)((int)auStack_114 + iVar12 + 8);
      }
      puVar10 = *(undefined4 **)(param_1 + 0x1c);
      uVar5 = *puVar7;
      uVar6 = puVar7[1];
      uVar8 = puVar7[2];
      uVar2 = (uVar5 & 0xfff) >> 6;
      iVar11 = *(int *)(puVar10[1] + 8);
      *(uint *)(iVar11 + 0x318) = uVar2;
      if (uVar2 != (uVar5 & 0x3f)) {
        av_log(param_1,0x18,"only tightly packed PCM currently supported\n");
        return 0xbaa8beb0;
      }
      switch(uVar2) {
      case 0x10:
        *(undefined4 *)(iVar11 + 0x30) = 0x10012;
        break;
      default:
        av_log(param_1,0x18,"only 16-, 20-, 24- and 32-bit PCM currently supported\n");
        return 0xbaa8beb0;
      case 0x14:
        *(undefined4 *)(iVar11 + 0x30) = 0x10019;
        break;
      case 0x18:
        *(undefined4 *)(iVar11 + 0x30) = 0x18505350;
        break;
      case 0x20:
        *(undefined4 *)(iVar11 + 0x30) = 0x20505350;
      }
      iVar11 = FUN_000ad2d8(uVar8 << 3);
      if (iVar11 == 0x1f48) {
        avpriv_set_pts_info(*puVar10,0x40,0x3e9,30000);
      }
      else {
        if (iVar11 != 0x780) {
          av_log(param_1,0x18,"video doesn\'t seem to be PAL or NTSC. guessing PAL\n");
          puVar10 = *(undefined4 **)(param_1 + 0x1c);
        }
        avpriv_set_pts_info(*puVar10,0x40,1,0x19);
      }
      uVar6 = uVar6 - (uVar6 >> 1 & 0x55555555);
      uVar2 = (uVar6 & 0x33333333) + (uVar6 >> 2 & 0x33333333);
      uVar2 = uVar2 + (uVar2 >> 4) & 0xf0f0f0f;
      uVar2 = uVar2 + (uVar2 >> 8);
      return uVar8 * (uVar2 + (uVar2 >> 0x10) & 0x3f);
    }
  }
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  return 0xdfb9b0bb;
}
