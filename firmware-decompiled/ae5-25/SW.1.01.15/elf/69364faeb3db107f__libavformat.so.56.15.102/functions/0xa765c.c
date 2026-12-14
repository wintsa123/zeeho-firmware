// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_init_packet、avio_skip、avio_rl32、avio_rb32、avio_seek，使用字符串 "title"，并访问全局量 LAB_000a7808，根据条件分支处理。
// 名称：FUN_000a765c
// 地址：0xa765c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000a765c(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;

  puVar8 = *(undefined4 **)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  *(undefined8 *)(puVar8 + 2) = 0;
  *puVar8 = 0x140;
  puVar8[1] = 0xa5;
  puVar8[5] = 0;
  puVar8[4] = 0;
  av_init_packet(puVar8 + 6);
  puVar8[0xc] = 0;
  puVar8[0xd] = 0;
  avio_skip(uVar7,extraout_r1,0xc,0);
  uVar1 = avio_rl32(uVar7);
  uVar9 = avio_rb32(uVar7);
  do {
    uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar6 = (int)uVar9 + 1U & 0xfffffffe;
    if (uVar1 == 0x544c4150) {
      avio_seek(uVar7,1,0xfffffff8,0xffffffff,1);
      av_append_packet(uVar7,puVar8 + 6,0x308);
    }
    else if (uVar1 < 0x544c4151) {
      if (uVar1 == 0x455a4953) {
        uVar3 = avio_rl32(uVar7);
        *puVar8 = uVar3;
        uVar3 = avio_rl32(uVar7);
        puVar8[1] = uVar3;
      }
      else {
        if (uVar1 != 0x4d414e42) {
          if (uVar1 != 0x444e4f53) goto LAB_000a7808;
          goto LAB_000a783e;
        }
        iVar2 = av_malloc(uVar6 + 1);
        if (iVar2 == 0) {
          return 0xfffffff4;
        }
        uVar1 = avio_read(uVar7,iVar2,uVar6);
        if (uVar1 != uVar6) {
          return 0xfffffffb;
        }
        *(undefined1 *)(iVar2 + uVar6) = 0;
        av_dict_set(param_1 + 0x474,"title",iVar2,8);
      }
    }
    else if (uVar1 == 0x58444e49) {
LAB_000a783e:
      avio_skip(uVar7,uVar3,uVar6,0);
    }
    else {
      if (uVar1 != 0x5f43505f) {
LAB_000a7808:
        uVar6 = (uVar1 & 0xffff) >> 8;
        uVar5 = (uVar1 & 0xffffff) >> 0x10;
        av_log(param_1,0x10,"  unrecognized WC3 chunk: %c%c%c%c (0x%02X%02X%02X%02X)\n",uVar1 & 0xff
               ,uVar6,uVar5,uVar1 >> 0x18,uVar1 & 0xff,uVar6,uVar5,uVar1 >> 0x18);
        return 0xbebbb1b7;
      }
      avio_skip(uVar7,uVar3,0xc,0);
    }
    uVar1 = avio_rl32(uVar7);
    uVar3 = avio_rb32(uVar7);
    uVar10 = avio_feof(uVar7);
    uVar9 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),uVar3);
    if ((int)uVar10 != 0) {
      return 0xfffffffb;
    }
    if (uVar1 == 0x48435242) {
      puVar4 = (undefined4 *)avformat_new_stream(param_1,0);
      if (puVar4 != (undefined4 *)0x0) {
        avpriv_set_pts_info(puVar4,0x21,1,0xf);
        iVar2 = puVar4[2];
        uVar3 = *puVar8;
        uVar7 = puVar8[1];
        puVar8[4] = *puVar4;
        *(undefined4 *)(iVar2 + 8) = 0;
        *(undefined4 *)(iVar2 + 0x78) = uVar3;
        *(undefined4 *)(iVar2 + 0x7c) = uVar7;
        *(undefined4 *)(iVar2 + 0x30) = 0x29;
        *(undefined4 *)(iVar2 + 0x34) = 0;
        puVar4 = (undefined4 *)avformat_new_stream(param_1,0);
        if (puVar4 != (undefined4 *)0x0) {
          avpriv_set_pts_info(puVar4,0x21,1,0xf);
          iVar2 = puVar4[2];
          puVar8[5] = *puVar4;
          *(undefined4 *)(iVar2 + 0x30) = 0x10000;
          *(undefined4 *)(iVar2 + 0x19c) = 0x5622;
          *(undefined4 *)(iVar2 + 0x1c0) = 4;
          *(undefined4 *)(iVar2 + 0x1c4) = 0;
          *(undefined **)(iVar2 + 0x48) = &DAT_00056220;
          *(undefined4 *)(iVar2 + 8) = 1;
          *(undefined4 *)(iVar2 + 0x34) = 1;
          *(undefined4 *)(iVar2 + 0x1a0) = 1;
          *(undefined4 *)(iVar2 + 0x318) = 0x10;
          *(undefined4 *)(iVar2 + 0x1b0) = 0x10;
          return 0;
        }
      }
      return 0xfffffff4;
    }
  } while( true );
}
