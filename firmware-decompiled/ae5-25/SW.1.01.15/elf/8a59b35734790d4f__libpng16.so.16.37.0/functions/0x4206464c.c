// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4205e478、FUN_4206abc8、png_free、png_malloc、png_calloc，使用字符串 "Row has too many bytes to allocate in memory"，并访问全局量 DAT_4206db98，根据条件分支处理。
// 名称：FUN_4206464c
// 地址：0x4206464c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_4206464c(int param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;

  FUN_4205e478();
  if (*(char *)(param_1 + 0x294) == '\0') {
    iVar6 = *(int *)(param_1 + 0x248);
    uVar7 = *(uint *)(param_1 + 0x1c4);
    *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_1 + 0x24c);
    *(int *)(param_1 + 0x25c) = iVar6;
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x1c4);
    uVar5 = *(uint *)(param_1 + 0x24c);
    bVar8 = -1 < (int)(uVar7 << 0x1e);
    iVar6 = *(int *)(param_1 + 0x248);
    bVar1 = (&DAT_4206db98)[*(byte *)(param_1 + 0x295)];
    if (bVar8) {
      uVar5 = uVar5 + 7;
    }
    bVar2 = (&DAT_4206dba0)[*(byte *)(param_1 + 0x295)];
    if (bVar8) {
      uVar5 = uVar5 >> 3;
    }
    *(uint *)(param_1 + 0x250) = uVar5;
    uVar4 = FUN_4206abc8((iVar6 + -1 + (uint)bVar1) - (uint)bVar2);
    *(undefined4 *)(param_1 + 0x25c) = uVar4;
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x29a);
  if (((int)(uVar7 << 0x1d) < 0) && (*(byte *)(param_1 + 0x298) < 8)) {
    uVar5 = 8;
  }
  if ((int)(uVar7 << 0x13) < 0) {
    cVar3 = *(char *)(param_1 + 0x297);
    if (cVar3 == '\x03') {
      if (*(short *)(param_1 + 0x290) == 0) {
        uVar5 = 0x18;
      }
      else {
        uVar5 = 0x20;
      }
    }
    else if (cVar3 == '\0') {
      if (uVar5 < 8) {
        uVar5 = 8;
      }
      if (*(short *)(param_1 + 0x290) != 0) {
        uVar5 = uVar5 << 1;
      }
    }
    else if ((cVar3 == '\x02') && (*(short *)(param_1 + 0x290) != 0)) {
      uVar5 = (uVar5 << 2) / 3;
    }
    if (((int)(uVar7 << 0x16) < 0) && (*(byte *)(param_1 + 0x298) < 0x10)) {
      uVar5 = uVar5 << 1;
    }
  }
  else if ((int)(uVar7 << 0x16) < 0) {
    uVar7 = uVar7 & 0xfffffdff;
    *(uint *)(param_1 + 0x1c4) = uVar7;
  }
  if ((uVar7 & 0x8000) != 0) {
    if (*(byte *)(param_1 + 0x297) == 0) {
      if (uVar5 < 9) {
        uVar5 = 0x10;
      }
      else {
        uVar5 = 0x20;
      }
    }
    else if (*(byte *)(param_1 + 0x297) - 2 < 2) {
      if (uVar5 < 0x21) {
        uVar5 = 0x20;
      }
      else {
        uVar5 = 0x40;
      }
    }
  }
  if ((int)(uVar7 << 0x11) < 0) {
    if ((((*(short *)(param_1 + 0x290) == 0) || (-1 < (int)(uVar7 << 0x13))) &&
        ((uVar7 & 0x8000) == 0)) && (cVar3 = *(char *)(param_1 + 0x297), cVar3 != '\x04')) {
      if (uVar5 < 9) {
        if (cVar3 == '\x06') {
          if ((int)(uVar7 << 0xb) < 0) goto LAB_420648b0;
          uVar5 = 0x20;
          uVar7 = iVar6 + 7U & 0xfffffff8;
          *(undefined2 *)(param_1 + 0x29e) = 0x20;
        }
        else {
          if ((int)(uVar7 << 0xb) < 0) {
            uVar5 = 0x18;
            goto LAB_420647a6;
          }
          uVar5 = 0x18;
          uVar7 = iVar6 + 7U & 0xfffffff8;
          *(undefined2 *)(param_1 + 0x29e) = 0x18;
        }
      }
      else if (cVar3 == '\x06') {
        if ((int)(uVar7 << 0xb) < 0) goto LAB_420648ac;
        uVar5 = 0x40;
        uVar7 = iVar6 + 7U & 0xfffffff8;
        *(undefined2 *)(param_1 + 0x29e) = 0x40;
      }
      else {
        if ((int)(uVar7 << 0xb) < 0) {
          uVar5 = 0x30;
          goto LAB_420647a6;
        }
        uVar5 = 0x30;
        uVar7 = iVar6 + 7U & 0xfffffff8;
        *(undefined2 *)(param_1 + 0x29e) = 0x30;
      }
    }
    else if (uVar5 < 0x11) {
      if ((int)(uVar7 << 0xb) < 0) {
LAB_420648b0:
        uVar5 = 0x20;
LAB_420647a6:
        uVar7 = (int)(short)(ushort)*(byte *)(param_1 + 0x1b8) *
                (int)(short)(ushort)*(byte *)(param_1 + 0x1b9);
        if (uVar5 < uVar7) {
          uVar5 = uVar7;
        }
        goto LAB_4206472a;
      }
      uVar5 = 0x20;
      uVar7 = iVar6 + 7U & 0xfffffff8;
      *(undefined2 *)(param_1 + 0x29e) = 0x20;
    }
    else {
      if ((int)(uVar7 << 0xb) < 0) {
LAB_420648ac:
        uVar5 = 0x40;
        goto LAB_420647a6;
      }
      uVar5 = 0x40;
      uVar7 = iVar6 + 7U & 0xfffffff8;
      *(undefined2 *)(param_1 + 0x29e) = 0x40;
    }
  }
  else {
    if ((int)(uVar7 << 0xb) < 0) goto LAB_420647a6;
LAB_4206472a:
    uVar7 = iVar6 + 7U & 0xfffffff8;
    *(char *)(param_1 + 0x29e) = (char)uVar5;
    *(undefined1 *)(param_1 + 0x29f) = 0;
    if (uVar5 < 8) {
      uVar7 = uVar7 * uVar5 >> 3;
      goto LAB_4206474a;
    }
  }
  uVar7 = uVar7 * (uVar5 >> 3);
LAB_4206474a:
  uVar7 = uVar7 + (uVar5 + 7 >> 3) + 0x31;
  if (*(uint *)(param_1 + 1000) < uVar7) {
    png_free(param_1,*(undefined4 *)(param_1 + 0x3b0));
    png_free(param_1,*(undefined4 *)(param_1 + 0x3fc));
    if (*(char *)(param_1 + 0x294) == '\0') {
      uVar4 = png_malloc();
      *(undefined4 *)(param_1 + 0x3b0) = uVar4;
    }
    else {
      uVar4 = png_calloc(param_1,uVar7);
      *(undefined4 *)(param_1 + 0x3b0) = uVar4;
    }
    uVar5 = png_malloc(param_1,uVar7);
    *(uint *)(param_1 + 1000) = uVar7;
    *(uint *)(param_1 + 0x3fc) = uVar5;
    *(uint *)(param_1 + 0x268) = (uVar5 & 0xfffffff0) + 0x1f;
    *(uint *)(param_1 + 0x26c) = (*(uint *)(param_1 + 0x3b0) & 0xfffffff0) + 0x1f;
  }
  if (*(int *)(param_1 + 600) == -1) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Row has too many bytes to allocate in memory");
  }
  memset(*(void **)(param_1 + 0x268),0,*(int *)(param_1 + 600) + 1);
  if (*(int *)(param_1 + 0x3ec) != 0) {
    *(undefined4 *)(param_1 + 0x3ec) = 0;
    *(undefined4 *)(param_1 + 0x3f0) = 0;
    png_free(param_1);
  }
  iVar6 = FUN_420614e0(param_1,0x49444154);
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,*(undefined4 *)(param_1 + 0x1e4));
  }
  *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 0x40;
  return;
}
