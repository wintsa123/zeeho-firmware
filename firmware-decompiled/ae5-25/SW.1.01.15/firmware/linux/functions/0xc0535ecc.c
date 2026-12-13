// 功能：功能未能确认；可见对 warn_slowpath_null、CARRY4 的调用。
// 名称：vsnprintf
// 地址：0xc0535ecc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  byte bVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  char *__dest;
  size_t __n;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint *puVar8;
  uint *puVar9;
  char *pcVar10;
  size_t sStack_3c;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;

  uStack_2c = 0;
  uStack_30 = 0;
  if ((int)__maxlen < 0) {
    if (DAT_c08347d0 == '\0') {
      DAT_c08347d0 = '\x01';
      warn_slowpath_null("lib/vsprintf.c",0x7bb);
      return 0;
    }
    return 0;
  }
  pcVar10 = __s + __maxlen;
  sStack_3c = __maxlen;
  if (CARRY4((uint)__s,__maxlen)) {
    pcVar10 = (char *)0xffffffff;
    sStack_3c = ~(uint)__s;
  }
  iVar4 = 0;
  __dest = __s;
  if (*__format != '\0') {
    uStack_34 = 0xff800001;
LAB_c0535f1c:
    sVar3 = format_decode(__format,&uStack_30);
    pbVar7 = (byte *)(__format + sVar3);
    switch(uStack_30 & 0xff) {
    case 0:
      if (__dest < pcVar10) {
        __n = (int)pcVar10 - (int)__dest;
        if ((int)sVar3 <= (int)pcVar10 - (int)__dest) {
          __n = sVar3;
        }
        mmiocpy(__dest,__format,__n);
        bVar1 = *pbVar7;
      }
      else {
        bVar1 = *pbVar7;
      }
      __dest = __dest + sVar3;
      break;
    case 1:
      uVar5 = *(uint *)__arg;
      uStack_30 = uStack_30 & 0xff | uVar5 << 8;
      if (uVar5 == (int)(uVar5 << 8) >> 8) {
LAB_c0535f50:
        uVar5 = (uint)*pbVar7;
        __format = (char *)pbVar7;
        goto joined_r0xc053603c;
      }
      if (DAT_c08347d1 == '\0') {
        DAT_c08347d1 = '\x01';
        warn_slowpath_fmt("lib/vsprintf.c",0x789,"field width %d too large",uVar5);
      }
      if ((int)uVar5 < -0x7fffff) {
        uVar5 = uStack_34;
      }
      if (0x7ffffe < (int)uVar5) {
        uVar5 = 0x7fffff;
      }
      uStack_30 = uStack_30 & 0xff | uVar5 << 8;
      bVar1 = *pbVar7;
      goto joined_r0xc053613c;
    case 2:
      uVar5 = *(uint *)__arg;
      uStack_2c = CONCAT22((short)uVar5,(undefined2)uStack_2c);
      if (uVar5 == (int)(short)uVar5) goto LAB_c0535f50;
      if (DAT_c08347d2 == '\0') {
        DAT_c08347d2 = '\x01';
        warn_slowpath_fmt("lib/vsprintf.c",0x792,"precision %d too large",uVar5);
      }
      bVar1 = *pbVar7;
      uVar2 = UnsignedSaturate(uVar5,0xf);
      UnsignedDoesSaturate(uVar5,0xf);
      uStack_2c = CONCAT22((short)uVar2,(undefined2)uStack_2c);
joined_r0xc053613c:
      __arg = (__gnuc_va_list)((int)__arg + 4);
      break;
    case 3:
      if (-1 < uStack_2c << 0x1e) {
        iVar4 = (int)((uStack_30 & 0xffffff00) - 0x100) >> 8;
        uStack_30 = uStack_30 & 0xff | iVar4 << 8;
        while (0 < iVar4) {
          if (__dest < pcVar10) {
            *__dest = ' ';
          }
          __dest = __dest + 1;
          iVar4 = (int)((uStack_30 & 0xffffff00) - 0x100) >> 8;
          uStack_30 = uStack_30 & 0xff | iVar4 << 8;
        }
      }
      if (__dest < pcVar10) {
        *__dest = (char)*(uint *)__arg;
      }
      iVar4 = (int)((uStack_30 & 0xffffff00) - 0x100) >> 8;
      uStack_30 = uStack_30 & 0xff | iVar4 << 8;
      while (__dest = __dest + 1, 0 < iVar4) {
        if (__dest < pcVar10) {
          *__dest = ' ';
        }
        iVar4 = (int)((uStack_30 & 0xffffff00) - 0x100) >> 8;
        uStack_30 = uStack_30 & 0xff | iVar4 << 8;
      }
      bVar1 = *pbVar7;
      goto joined_r0xc0536004;
    case 4:
      __dest = (char *)string(__dest,pcVar10,*(uint *)__arg,uStack_30,uStack_2c);
      bVar1 = __format[sVar3];
joined_r0xc0536004:
      __arg = (uint *)((int)__arg + 4);
      break;
    case 5:
      __dest = (char *)pointer(pbVar7,__dest,pcVar10,*(uint *)__arg,uStack_30,uStack_2c);
      uVar5 = (uint)(byte)__format[sVar3];
      bVar1 = (&DAT_c06e3e60)[uVar5];
      while (__format = (char *)pbVar7, (bVar1 & 7) != 0) {
        pbVar7 = pbVar7 + 1;
        uVar5 = (uint)*pbVar7;
        bVar1 = (&DAT_c06e3e60)[uVar5];
      }
joined_r0xc053603c:
      __arg = (__gnuc_va_list)((int)__arg + 4);
      if (uVar5 == 0) goto switchD_c0535f32_caseD_7;
      goto LAB_c0535f1c;
    case 6:
      if (__dest < pcVar10) {
        *__dest = '%';
      }
      bVar1 = *pbVar7;
      __dest = __dest + 1;
      break;
    case 7:
      goto switchD_c0535f32_caseD_7;
    default:
      switch(uStack_30 & 0xff) {
      case 8:
        puVar9 = (uint *)((int)__arg + 7U & 0xfffffff8);
        puVar8 = puVar9 + 2;
        uVar5 = *puVar9;
        uVar6 = puVar9[1];
        break;
      default:
        uVar5 = *(uint *)__arg;
        goto LAB_c05361aa;
      case 10:
      case 0x10:
      case 0x12:
        uVar5 = *(uint *)__arg;
LAB_c05361f6:
        puVar8 = (uint *)((int)__arg + 4);
        uVar6 = (int)uVar5 >> 0x1f;
        break;
      case 0xb:
        puVar8 = (uint *)((int)__arg + 4);
        uVar6 = 0;
        uVar5 = *(uint *)__arg & 0xff;
        break;
      case 0xc:
        puVar8 = (uint *)((int)__arg + 4);
        uVar5 = (uint)(char)*(uint *)__arg;
        uVar6 = (int)uVar5 >> 0x1f;
        break;
      case 0xd:
        puVar8 = (uint *)((int)__arg + 4);
        uVar6 = 0;
        uVar5 = *(uint *)__arg & 0xffff;
        break;
      case 0xe:
        puVar8 = (uint *)((int)__arg + 4);
        uVar5 = (uint)(short)*(uint *)__arg;
        uVar6 = (int)uVar5 >> 0x1f;
        break;
      case 0x11:
        uVar5 = *(uint *)__arg;
        if (uStack_2c << 0x1f < 0) goto LAB_c05361f6;
LAB_c05361aa:
        puVar8 = (uint *)((int)__arg + 4);
        uVar6 = 0;
      }
      __dest = (char *)number(__dest,pcVar10,uVar5,uVar6,uStack_30,uStack_2c);
      bVar1 = *pbVar7;
      __arg = puVar8;
    }
    __format = (char *)pbVar7;
    if (bVar1 == 0) goto switchD_c0535f32_caseD_7;
    goto LAB_c0535f1c;
  }
LAB_c0535f5e:
  if (sStack_3c != 0) {
    if (__dest < pcVar10) {
      *__dest = '\0';
    }
    else {
      pcVar10[-1] = '\0';
    }
  }
  return iVar4;
switchD_c0535f32_caseD_7:
  iVar4 = (int)__dest - (int)__s;
  goto LAB_c0535f5e;
}
