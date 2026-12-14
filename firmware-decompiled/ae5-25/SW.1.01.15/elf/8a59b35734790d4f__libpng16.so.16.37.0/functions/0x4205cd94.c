// 功能：实现 png_read_png：查询、读取或获取所需数据；调用 png_read_info、png_error、png_set_scale_16、png_set_strip_16、png_set_strip_alpha，使用字符串 "Image is too high to process with png_read_pn…"，并访问全局量 LAB_4205c89e，根据条件分支处理。
// 名称：png_read_png
// 地址：0x4205cd94
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_read_png(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;

  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  png_read_info();
  if (0x3fffffff < *(uint *)(param_2 + 4)) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Image is too high to process with png_read_png()");
  }
  if (param_3 << 0x10 < 0) {
    png_set_scale_16(param_1);
  }
  if (param_3 << 0x1f < 0) {
    png_set_strip_16(param_1);
  }
  if (param_3 << 0x1e < 0) {
    png_set_strip_alpha(param_1);
  }
  if (param_3 << 0x1d < 0) {
    png_set_packing(param_1);
  }
  if (param_3 << 0x1c < 0) {
    png_set_packswap(param_1);
  }
  if (param_3 << 0x1b < 0) {
    png_set_expand(param_1);
  }
  if (param_3 << 0x1a < 0) {
    png_set_invert_mono(param_1);
  }
  if ((param_3 << 0x19 < 0) && (*(int *)(param_2 + 8) << 0x1e < 0)) {
    png_set_shift(param_1,param_2 + 0x94);
  }
  if (param_3 << 0x18 < 0) {
    png_set_bgr(param_1);
  }
  if (param_3 << 0x17 < 0) {
    png_set_swap_alpha(param_1);
  }
  if (param_3 << 0x16 < 0) {
    png_set_swap(param_1);
  }
  if (param_3 << 0x15 < 0) {
    png_set_invert_alpha(param_1);
  }
  if (param_3 << 0x12 < 0) {
    png_set_gray_to_rgb(param_1);
  }
  if (param_3 << 0x11 < 0) {
    png_set_expand_16(param_1);
  }
  png_set_interlace_handling(param_1);
  png_read_update_info(param_1,param_2);
  png_free_data(param_1,param_2,0x40,0);
  puVar9 = *(undefined4 **)(param_2 + 0x114);
  if (puVar9 == (undefined4 *)0x0) {
    puVar9 = (undefined4 *)png_malloc(param_1,*(int *)(param_2 + 4) << 2);
    iVar4 = *(int *)(param_2 + 4);
    *(undefined4 **)(param_2 + 0x114) = puVar9;
    if (iVar4 == 0) {
      *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x40;
    }
    else {
      puVar5 = puVar9;
      do {
        puVar6 = puVar5 + 1;
        *puVar5 = 0;
        puVar5 = puVar6;
      } while (puVar9 + iVar4 != puVar6);
      uVar10 = 0;
      *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x40;
      do {
        uVar3 = png_malloc(param_1,*(undefined4 *)(param_2 + 0xc));
        uVar7 = *(uint *)(param_2 + 4);
        puVar9[uVar10] = uVar3;
        uVar10 = uVar10 + 1;
        puVar9 = *(undefined4 **)(param_2 + 0x114);
      } while (uVar10 < uVar7);
    }
  }
  png_read_image(param_1,puVar9);
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x8000;
  if (param_1 == 0) {
    return;
  }
  iVar4 = FUN_420555ac(param_1,0x49444154);
  if (iVar4 == 0) {
    FUN_420644f4(param_1);
    cVar1 = *(char *)(param_1 + 0x297);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x297);
  }
  if ((cVar1 == '\x03') && ((int)(uint)*(ushort *)(param_1 + 0x288) < *(int *)(param_1 + 0x28c))) {
    png_benign_error(param_1,"Read palette index exceeding num_palette");
  }
  do {
    iVar4 = FUN_42063c38(param_1);
    iVar8 = *(int *)(param_1 + 0x264);
    if (iVar8 == 0x49444154) {
LAB_4205c89e:
      if (param_2 == 0) {
LAB_4205c902:
        FUN_420617cc(param_1,iVar4);
        uVar10 = *(uint *)(param_1 + 0x1bc);
      }
      else {
        iVar2 = FUN_420555ac(param_1,iVar8);
        if (iVar2 == 0) {
          if (iVar8 == 0x49444154) {
            if (((iVar4 != 0) && (-1 < *(int *)(param_1 + 0x1c0) << 0x1c)) ||
               (*(int *)(param_1 + 0x1bc) << 0x12 < 0)) {
              png_benign_error(param_1,"..Too many IDATs found");
            }
            goto LAB_4205c902;
          }
          if (iVar8 == 0x504c5445) {
            FUN_42061d20(param_1,param_2,iVar4);
            uVar10 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar8 == 0x624b4744) {
            FUN_42062b54(param_1,param_2,iVar4);
            uVar10 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar8 == 0x6348524d) {
            FUN_420620ec(param_1,param_2,iVar4);
            uVar10 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar8 == 0x65584966) {
            FUN_42062d20(param_1,param_2,iVar4);
            uVar10 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar8 == 0x67414d41) {
            FUN_42061f18(param_1,param_2,iVar4);
            uVar10 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar8 == 0x68495354) {
            FUN_42062e6c(param_1,param_2,iVar4);
            uVar10 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar8 == 0x6f464673) {
            FUN_42063014(param_1,param_2,iVar4);
            uVar10 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar8 == 0x7043414c) {
            FUN_4206310c(param_1,param_2,iVar4);
            uVar10 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar8 == 0x7343414c) {
            FUN_42063364(param_1,param_2,iVar4);
            uVar10 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar8 == 0x70485973) {
            FUN_42062f40(param_1,param_2,iVar4);
            uVar10 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar8 == 0x73424954) {
            FUN_42061f9c(param_1,param_2,iVar4);
            uVar10 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar8 == 0x73524742) {
            FUN_42062270(param_1,param_2,iVar4);
            uVar10 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar8 == 0x69434350) {
            FUN_42062324(param_1,param_2,iVar4);
            uVar10 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar8 == 0x73504c54) {
            FUN_42062794(param_1,param_2,iVar4);
            uVar10 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar8 == 0x74455874) {
            FUN_420635b8(param_1,param_2,iVar4);
            uVar10 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar8 == 0x74494d45) {
            FUN_42063508(param_1,param_2,iVar4);
            uVar10 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar8 == 0x74524e53) {
            FUN_420629d8(param_1,param_2,iVar4);
            uVar10 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar8 == 0x7a545874) {
            FUN_420636a8(param_1,param_2,iVar4);
            uVar10 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar8 == 0x69545874) {
            FUN_42063828(param_1,param_2,iVar4);
            uVar10 = *(uint *)(param_1 + 0x1bc);
          }
          else {
            FUN_42063a38(param_1,param_2,iVar4,0);
            uVar10 = *(uint *)(param_1 + 0x1bc);
          }
        }
        else if (iVar8 == 0x49444154) {
          if (((iVar4 != 0) && (-1 < *(int *)(param_1 + 0x1c0) << 0x1c)) ||
             (*(int *)(param_1 + 0x1bc) << 0x12 < 0)) {
            png_benign_error(param_1,".Too many IDATs found");
          }
          FUN_42063a38(param_1,param_2,iVar4,iVar2);
          uVar10 = *(uint *)(param_1 + 0x1bc);
        }
        else {
          FUN_42063a38(param_1,param_2,iVar4);
          uVar10 = *(uint *)(param_1 + 0x1bc);
          if (iVar8 == 0x504c5445) {
            uVar10 = uVar10 | 2;
            *(uint *)(param_1 + 0x1bc) = uVar10;
          }
        }
      }
    }
    else {
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x2000;
      if (iVar8 == 0x49454e44) {
        FUN_42061ed4(param_1,param_2,iVar4);
        uVar10 = *(uint *)(param_1 + 0x1bc);
      }
      else {
        if (iVar8 != 0x49484452) goto LAB_4205c89e;
        FUN_42061c1c(param_1,param_2,iVar4);
        uVar10 = *(uint *)(param_1 + 0x1bc);
      }
    }
    if ((int)(uVar10 << 0x1b) < 0) {
      return;
    }
  } while( true );
}
