// 功能：按 VESA CVT 规范计算显示时序：清零工作 fb_videomode，从请求 var 读取 xres/yres、bpp、刷新率与对象标志；校验 bpp 为 8/15/16/24/32 及刷新率并依据输入标志选择 reduced blanking，按宽高比（4:3、16:9、16:10、5:4、15:9）判定计算水平/垂直总周期、消隐、sync 宽度与点时钟（使用 __udivsi3 定点运算）；输出 "fbcvt: ... CVT Name - ..." 调试信息（非标准模式标注 Not a CVT standard），最终把 pixclock、边距、hsync/vsync 长度、sync/vmode 写回模式结构并返回 0；输入参数非法时返回 1。
// 名称：fb_find_mode_cvt
// 地址：0xc054c8b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fb_find_mode_cvt(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *param0;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  size_t sVar13;
  int iVar14;
  uint uVar15;
  int iStack_98;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_84;
  uint uStack_80;
  int iStack_7c;
  int iStack_78;
  uint uStack_74;
  int iStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;

  __memzero(&uStack_84,0x5c);
  if (param_2 != 0) {
    uStack_30 = uStack_30 | 2;
  }
  if (param_3 != 0) {
    uStack_30 = uStack_30 | 1;
  }
  uVar8 = 1;
  uStack_84 = *(uint *)(param_1 + 8);
  uStack_80 = *(uint *)(param_1 + 0xc);
  iStack_7c = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 0x30) << 0x1f < 0) {
    uStack_30 = uStack_30 | 4;
  }
  uStack_3c = 1;
  iStack_78 = iStack_7c;
  if (iStack_7c == 0 || (uStack_84 == 0 || uStack_80 == 0)) {
    printk(&DAT_c07637e8);
    uVar5 = 1;
  }
  else {
    if (iStack_7c - 0x32U < 0x15) {
      uVar8 = ~(0x100401U >> (iStack_7c - 0x32U & 0xff)) & 1;
    }
    if (iStack_7c == 0x55) {
      uVar8 = 0;
    }
    if (uVar8 != 0) {
      printk(&DAT_c076380c);
      iStack_2c = 1;
    }
    uStack_84 = uStack_84 & 0xfffffff8;
    if ((uStack_30 & 4) != 0) {
      uStack_3c = 2;
      iStack_78 = iStack_78 << 1;
    }
    if (((uStack_30 & 1) != 0) && (iStack_7c != 0x3c)) {
      printk(&DAT_c0763834);
      iStack_2c = 1;
    }
    uVar15 = uStack_30;
    uVar11 = uStack_80;
    uVar8 = uStack_84;
    if ((uStack_30 & 2) != 0) {
      uStack_44 = (uStack_84 * 0x12) / 1000 & 0xfffffff8;
      iVar2 = __udivsi3(uStack_80,uStack_3c,uStack_84 * 0x26e978d6);
      uStack_40 = (uint)(iVar2 * 0x12) / 1000;
    }
    if ((uVar8 == (uVar11 * 4) / 3) && (uVar11 * 4 + uVar8 * -3 == 0)) {
      iStack_98 = 4;
      uStack_90 = 0xd;
      iStack_38 = 0;
    }
    else if ((uVar8 == (uVar11 * 0x10) / 9) && (uVar11 * -0x71c71c70 < 0x1c71c71d)) {
      iStack_98 = 5;
      uStack_90 = 0xe;
      iStack_38 = 1;
    }
    else if ((uVar8 == (uVar11 * 0x10) / 10) && (uVar11 * -0x33333330 >> 1 < 0x1999999a)) {
      iStack_98 = 6;
      uStack_90 = 0xf;
      iStack_38 = 2;
    }
    else if ((uVar8 == uVar11 * 5 >> 2) && ((uVar11 & 3) == 0)) {
      iStack_98 = 7;
      uStack_90 = 0x10;
      iStack_38 = 3;
    }
    else if ((uVar8 == (uVar11 * 0xf) / 9) && (uVar11 * 0x55555557 < 0x1c71c71d)) {
      iStack_98 = 7;
      uStack_90 = 0x10;
      iStack_38 = 4;
    }
    else {
      printk(&DAT_c0763870);
      iStack_98 = 10;
      iStack_2c = 1;
      uStack_90 = 0x13;
      iStack_38 = 7;
      uVar8 = uStack_84;
      uVar11 = uStack_80;
      uVar15 = uStack_30;
    }
    uVar1 = uStack_44;
    iVar2 = iStack_78;
    iVar14 = uStack_44 * 2;
    iVar7 = uVar8 + iVar14;
    iStack_34 = iVar7;
    iVar3 = __udivsi3(1000000000,iStack_78);
    if ((uVar15 & 1) == 0) {
      uVar15 = uStack_3c >> 1;
      iVar4 = __udivsi3(uVar11);
      uVar11 = uStack_40;
      iVar12 = iVar4 + uStack_40 * 2;
      iVar2 = __udivsi3(iVar3 + -550000,(uVar15 + 3 + iVar12) * 2);
      iVar9 = iVar2 << 1;
      iStack_5c = iStack_98;
      iStack_70 = iVar9;
      iVar3 = __udivsi3(550000,iVar9);
      uVar8 = iVar3 + 4;
      if (uVar8 < uStack_90) {
        uVar8 = uStack_90;
      }
      uVar15 = uVar15 | iVar12 + uVar15 + uVar8;
      uVar8 = 0x753000 - (uint)(iVar2 * 0x25800) / 1000;
      uStack_60 = uVar15;
      if (uVar8 >> 8 < 20000) {
        uVar8 = (uint)(iVar7 * 20000) / 80000;
      }
      else {
        uVar8 = __udivsi3((uVar8 >> 8) * iVar7,100000 - (uVar8 >> 8),uVar8,iVar2 * 0x66668800);
      }
      uVar8 = uVar8 & 0xfffffff0;
      iVar7 = iVar7 + uVar8;
      uStack_8c = uVar8 >> 1;
      uVar10 = (uint)(iVar7 * 8) / 100 & 0xfffffff8;
      uStack_6c = uVar8;
      iStack_64 = iVar7;
      uStack_58 = uVar10;
      uVar6 = __udivsi3(iVar7 * 1000000,iVar9);
    }
    else {
      uVar15 = uStack_3c >> 1;
      uStack_8c = 0x50;
      iVar4 = __udivsi3(uVar11);
      uVar11 = uStack_40;
      iVar7 = iVar7 + 0xa0;
      iVar9 = iVar4 + uStack_40 * 2;
      iStack_70 = __udivsi3(iVar3 + -460000,iVar9 * 2);
      iStack_70 = iStack_70 << 1;
      iStack_5c = iStack_98;
      iVar3 = __udivsi3(460000);
      uVar6 = iVar3 + 1;
      if (uVar6 < uStack_90) {
        uVar6 = uStack_90;
      }
      uVar8 = 0xa0;
      uVar15 = iVar9 + uVar15 + uVar6 | uVar15;
      uStack_6c = 0xa0;
      uVar10 = 0x20;
      uStack_58 = 0x20;
      uVar6 = (uVar15 * iVar7 * iVar2) / 1000;
      iStack_64 = iVar7;
      uStack_60 = uVar15;
    }
    uStack_74 = (uVar6 / 0xfa) * 250000;
    uStack_68 = __udivsi3(uStack_74,iVar7,uVar8,uVar6 * 0x10624dd3);
    iStack_50 = uVar1 + uStack_8c;
    iStack_54 = ((iVar14 + uVar8) - uVar10) - iStack_50;
    iStack_48 = ((uVar15 - iStack_98) - iVar4) - (uVar11 + 3);
    iStack_4c = uVar11 + 3;
    param0 = (char *)kmem_cache_alloc(_DAT_c08424b4,0x24080c0);
    uVar11 = uStack_80;
    uVar8 = uStack_84;
    if (param0 != (char *)0x0) {
      iVar2 = __udivsi3(uStack_80,uStack_3c);
      uVar15 = uVar8 * iVar2;
      iVar2 = iStack_7c;
      iVar3 = snprintf(param0,0xff,"fbcvt: %dx%d@%d: CVT Name - ",uVar8,uVar11,iStack_7c);
      uVar8 = (uVar15 % 1000000) / 1000;
      sVar13 = 0xff - iVar3;
      if (iStack_2c == 0) {
        if (999999 < uVar15) {
          iVar7 = snprintf(param0 + iVar3,sVar13,"%d",uVar15 / 1000000);
          sVar13 = sVar13 - iVar7;
          iVar3 = iVar3 + iVar7;
        }
        iVar7 = snprintf(param0 + iVar3,sVar13,".%03dM",uVar8);
        sVar13 = sVar13 - iVar7;
        iVar3 = iVar3 + iVar7;
        if (iStack_38 == 0) {
          iVar7 = snprintf(param0 + iVar3,sVar13,"3");
        }
        else if (iStack_38 == 3) {
          iVar7 = snprintf(param0 + iVar3,sVar13,"4");
        }
        else if ((iStack_38 == 1) || (iStack_38 == 4)) {
          iVar7 = snprintf(param0 + iVar3,sVar13,"9");
        }
        else {
          iVar7 = 0;
          if (iStack_38 == 2) {
            iVar7 = snprintf(param0 + iVar3,sVar13,"A",0,uVar11,iVar2);
          }
        }
        if ((int)(uStack_30 << 0x1f) < 0) {
          snprintf(param0 + iVar3 + iVar7,sVar13 - iVar7,"-R",iVar7,uVar11,iVar2);
        }
      }
      else {
        snprintf(param0 + iVar3,sVar13,"Not a CVT standard - %d.%03d Mega Pixel Image\n",
                 uVar15 / 1000000,uVar8);
      }
      printk(&DAT_c07638f4,param0);
      kfree(param0);
    }
    *(int *)(param_1 + 4) = iStack_78;
    uVar5 = __udivsi3(1000000000,uStack_74 / 1000,iStack_78,uStack_74 * 0x10624dd3);
    *(undefined4 *)(param_1 + 0x10) = uVar5;
    *(int *)(param_1 + 0x14) = iStack_50;
    *(int *)(param_1 + 0x18) = iStack_54;
    uVar5 = 0;
    *(uint *)(param_1 + 0x24) = uStack_58;
    uVar8 = *(uint *)(param_1 + 0x2c) & 0xfffffffc;
    *(int *)(param_1 + 0x1c) = iStack_48;
    *(int *)(param_1 + 0x20) = iStack_4c;
    if ((uStack_30 & 1) == 0) {
      uVar8 = uVar8 | 2;
    }
    else {
      uVar8 = uVar8 | 1;
    }
    *(int *)(param_1 + 0x28) = iStack_5c;
    *(uint *)(param_1 + 0x2c) = uVar8;
  }
  return uVar5;
}
