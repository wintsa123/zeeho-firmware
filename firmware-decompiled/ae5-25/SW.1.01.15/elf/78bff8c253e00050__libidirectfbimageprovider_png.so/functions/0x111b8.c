// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_get_progressive_ptr、direct_calloc、direct_messages_error、png_get_tRNS、direct_messages_once，使用字符串 "DirectFB/ImageProvider_PNG: Could not allocat…"，并访问全局量 DAT_00012738，根据条件分支处理。
// 名称：FUN_000111b8
// 地址：0x111b8
// 组件：libidirectfbimageprovider_png.so
// 反编译器：Ghidra 12.2

void FUN_000111b8(undefined4 param_1,byte *param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int local_5c;
  int local_54;
  undefined1 auStack_40 [4];
  int local_3c [3];
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar2 = png_get_progressive_ptr();
  if (-1 < *(int *)(iVar2 + 0x1c)) {
    iVar5 = *(int *)(iVar2 + 0x44);
    *(undefined4 *)(iVar2 + 0x1c) = 2;
    if (iVar5 == 0) {
      iVar9 = *(int *)(iVar2 + 0x30) * *(int *)(iVar2 + 0x48) + 4;
      iVar5 = direct_calloc(1,iVar9);
      *(int *)(iVar2 + 0x44) = iVar5;
      if (iVar5 == 0) {
        if (-1 < (int)(*direct_config << 0x1c)) {
          direct_messages_error
                    ("DirectFB/ImageProvider_PNG: Could not allocate %d bytes of system memory!\n",
                     iVar9);
        }
        *(undefined4 *)(iVar2 + 0x1c) = 0xffffffff;
        return;
      }
    }
    if ((*(int *)(iVar2 + 0x34) == 0x10) && (*(char *)(iVar2 + 0x40) != '\0')) {
      if (param_2 != (byte *)0x0) {
        iVar9 = *(int *)(iVar2 + 0x48) * param_3;
        if (((param_3 & 1) == 0) && (uVar3 = param_4 - 1, uVar3 < 5)) {
          iVar1 = uVar3 * 4;
          local_54 = *(int *)(&DAT_00012738 + uVar3 * 4);
          iVar8 = *(int *)(&DAT_00012774 + iVar1);
          iVar4 = *(int *)(&DAT_0001274c + iVar1);
          iVar9 = iVar9 + iVar8 * 4;
          local_5c = *(int *)(&DAT_00012760 + iVar1);
          pbVar7 = param_2 + *(int *)(&DAT_00012788 + iVar1) * 2;
        }
        else {
          iVar8 = 0;
          iVar4 = 4;
          local_5c = 1;
          local_54 = 8;
          pbVar7 = param_2;
        }
        puVar6 = (uint *)(iVar5 + iVar9);
        local_3c[1] = 0;
        png_get_tRNS(*(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(iVar2 + 0x28),auStack_40,
                     local_3c + 1,local_3c);
        iVar8 = *(int *)(iVar2 + 0x2c) - iVar8;
        if (0 < iVar8) {
          do {
            uVar3 = (uint)param_2[4] << 0x10 | (uint)param_2[6] << 0x18 | (uint)*param_2 |
                    (uint)param_2[2] << 8;
            if ((((*(short *)(local_3c[0] + 8) != *(short *)(pbVar7 + 4)) ||
                 (*(int *)(iVar2 + 0x38) != 0)) &&
                ((*(short *)(local_3c[0] + 4) != *(short *)(pbVar7 + 2) ||
                 ((*(short *)(local_3c[0] + 6) != *(short *)pbVar7 ||
                  (*(short *)(local_3c[0] + 2) != *(short *)(pbVar7 + 4))))))) &&
               ((*(uint *)(iVar2 + 0x3c) | 0xff000000) == uVar3)) {
              if (((*direct_config & 0x20) == 0) && (DAT_000230c8 != '\0')) {
                direct_messages_once
                          ("png_row_callback","idirectfbimageprovider_png.c",0x3a9,
                           "ImageProvider/PNG: adjusting pixel data to protect it from being keyed!\n"
                          );
                DAT_000230c8 = '\0';
              }
              uVar3 = uVar3 ^ 1;
            }
            param_2 = param_2 + local_54;
            *puVar6 = uVar3;
            puVar6 = puVar6 + local_5c;
            iVar8 = iVar8 - local_5c;
            pbVar7 = pbVar7 + iVar4 * 2;
          } while (0 < iVar8);
        }
      }
    }
    else {
      png_progressive_combine_row
                (*(undefined4 *)(iVar2 + 0x24),*(int *)(iVar2 + 0x48) * param_3 + iVar5,param_2);
    }
    *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
    if (*(code **)(iVar2 + 0x10) != (code *)0x0) {
      local_30 = *(undefined4 *)(iVar2 + 0x2c);
      local_3c[1] = 0;
      uStack_2c = 1;
      local_3c[2] = param_3;
      iVar5 = (**(code **)(iVar2 + 0x10))(local_3c + 1,*(undefined4 *)(iVar2 + 0x14));
      if (iVar5 != 0) {
        *(undefined4 *)(iVar2 + 0x1c) = 0xfffffffe;
      }
    }
  }
  return;
}
