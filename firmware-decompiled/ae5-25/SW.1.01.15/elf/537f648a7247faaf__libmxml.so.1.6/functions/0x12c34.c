// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getc、mxml_error，使用字符串 "Bad control character 0x%02x not allowed by X…"，并访问全局量 LAB_00012df4，根据条件分支处理。
// 名称：FUN_00012c34
// 地址：0x12c34
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

uint FUN_00012c34(FILE *param_1,int *param_2)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  while( true ) {
    uVar1 = getc(param_1);
    if (uVar1 == 0xffffffff) {
      return 0xffffffff;
    }
    iVar6 = *param_2;
    if (iVar6 == 1) break;
    if (iVar6 == 2) {
      iVar6 = getc(param_1);
      uVar1 = uVar1 | iVar6 << 8;
      if (0x1f < (int)uVar1) {
        if (0x3ff < uVar1 - 0xd800) {
          return uVar1;
        }
        uVar3 = getc(param_1);
        iVar6 = getc(param_1);
        uVar3 = uVar3 | iVar6 << 8;
        goto LAB_00012df4;
      }
      if (uVar1 == 0xd) {
        return 0xd;
      }
      if (uVar1 - 9 < 2) {
        return uVar1;
      }
      pcVar2 = "Bad control character 0x%02x not allowed by XML standard!";
      goto LAB_00012c8a;
    }
    if (iVar6 != 0) {
      return uVar1;
    }
    if (-1 < (int)(uVar1 << 0x18)) {
      if (0x1f < (int)uVar1) {
        return uVar1;
      }
      if (uVar1 == 10) {
        return 10;
      }
      if (uVar1 == 0xd) {
        return 0xd;
      }
      if (uVar1 == 9) {
        return 9;
      }
      pcVar2 = "Bad control character 0x%02x not allowed by XML standard!";
      goto LAB_00012c8a;
    }
    if (uVar1 == 0xfe) {
      iVar6 = getc(param_1);
      if (iVar6 != 0xff) {
        return 0xffffffff;
      }
      *param_2 = 1;
    }
    else if (uVar1 == 0xff) {
      iVar6 = getc(param_1);
      if (iVar6 != 0xfe) {
        return 0xffffffff;
      }
      *param_2 = 2;
    }
    else {
      if ((uVar1 & 0xe0) == 0xc0) {
        uVar3 = getc(param_1);
        if (uVar3 == 0xffffffff) {
          return 0xffffffff;
        }
        if ((uVar3 & 0xc0) != 0x80) {
          return 0xffffffff;
        }
        uVar1 = (uVar1 & 0x1f) << 6 | uVar3 & 0x3f;
        if (0x7f < uVar1) {
          return uVar1;
        }
        pcVar2 = "Invalid UTF-8 sequence for character 0x%04x!";
        goto LAB_00012c8a;
      }
      if ((uVar1 & 0xf0) != 0xe0) {
        if ((uVar1 & 0xf8) != 0xf0) {
          return 0xffffffff;
        }
        uVar3 = getc(param_1);
        if (uVar3 == 0xffffffff) {
          return 0xffffffff;
        }
        if ((uVar3 & 0xc0) != 0x80) {
          return 0xffffffff;
        }
        uVar4 = getc(param_1);
        if (uVar4 == 0xffffffff) {
          return 0xffffffff;
        }
        if ((uVar4 & 0xc0) != 0x80) {
          return 0xffffffff;
        }
        uVar5 = getc(param_1);
        if (uVar5 == 0xffffffff) {
          return 0xffffffff;
        }
        if ((uVar5 & 0xc0) != 0x80) {
          return 0xffffffff;
        }
        uVar1 = uVar5 & 0x3f | (uVar4 & 0x3f | ((uVar1 & 7) << 6 | uVar3 & 0x3f) << 6) << 6;
        if (0xffff < uVar1) {
          return uVar1;
        }
        pcVar2 = "Invalid UTF-8 sequence for character 0x%04x!";
        goto LAB_00012c8a;
      }
      uVar3 = getc(param_1);
      if (uVar3 == 0xffffffff) {
        return 0xffffffff;
      }
      if ((uVar3 & 0xc0) != 0x80) {
        return 0xffffffff;
      }
      uVar4 = getc(param_1);
      if (uVar4 == 0xffffffff) {
        return 0xffffffff;
      }
      if ((uVar4 & 0xc0) != 0x80) {
        return 0xffffffff;
      }
      uVar1 = uVar4 & 0x3f | ((uVar1 & 0xf) << 6 | uVar3 & 0x3f) << 6;
      if (uVar1 < 0x800) {
        pcVar2 = "Invalid UTF-8 sequence for character 0x%04x!";
        goto LAB_00012c8a;
      }
      if (uVar1 != 0xfeff) {
        return uVar1;
      }
    }
  }
  uVar3 = getc(param_1);
  uVar1 = uVar1 << 8 | uVar3;
  if (0x1f < (int)uVar1) {
    if (0x3ff < uVar1 - 0xd800) {
      return uVar1;
    }
    iVar6 = getc(param_1);
    uVar3 = getc(param_1);
    uVar3 = uVar3 | iVar6 << 8;
LAB_00012df4:
    if (uVar3 - 0xdc00 < 0x3ff) {
      return (uVar3 & 0x3ff | (uVar1 & 0x3ff) << 10) + 0x10000;
    }
    return 0xffffffff;
  }
  if (uVar1 == 0xd) {
    return 0xd;
  }
  if (uVar1 - 9 < 2) {
    return uVar1;
  }
  pcVar2 = "Bad control character 0x%02x not allowed by XML standard!";
LAB_00012c8a:
  mxml_error(pcVar2,uVar1);
  return 0xffffffff;
}
