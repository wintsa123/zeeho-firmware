// 功能：实现 qfcvt_r：处理相关业务逻辑；调用 coprocessor_movefromRt、ABS、snprintf、memmove、SBORROW4，使用字符串 "%.*Lf"，并访问全局量 LAB_41e069be，根据条件分支处理。
// 名称：qfcvt_r
// 地址：0x41e068f8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int qfcvt_r(double __value,int __ndigit,int *__decpt,int *__sign,char *__buf,size_t __len)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *__src;
  byte *pbVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  double dVar9;

  if (__buf == (char *)0x0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
    return -1;
  }
  if (ABS(__value) <= 1.79769313486232e+308) {
    bVar8 = ((ulonglong)__value & 0x8000000000000000) != 0;
    if (bVar8) {
      __value = -__value;
    }
    *__sign = (uint)bVar8;
    if (__ndigit < 0) {
      iVar1 = 0;
      do {
        dVar9 = __value * 0.1;
        if (dVar9 < 1.0) {
          iVar6 = iVar1;
          break;
        }
        iVar1 = iVar1 + 1;
        iVar6 = -__ndigit;
        __value = dVar9;
      } while (iVar1 != -__ndigit);
      __ndigit = 0;
    }
    else {
      iVar6 = 0;
      if (0x10 < __ndigit) {
        __ndigit = 0x11;
      }
    }
  }
  else {
    iVar6 = 0;
    *__sign = 0;
    if (0x10 < __ndigit) {
      __ndigit = 0x11;
    }
  }
  iVar1 = snprintf(__buf,__len,"%.*Lf",__ndigit,(longdouble)__value);
  if ((int)__len <= iVar1) {
    return -1;
  }
  if (iVar1 < 1) {
    *__decpt = 0;
    return 0;
  }
  pbVar4 = (byte *)(__buf + -1);
  iVar2 = 0;
  do {
    pbVar4 = pbVar4 + 1;
    if (9 < *pbVar4 - 0x30) {
      *__decpt = iVar2;
      if (iVar2 == 0) {
        return 0;
      }
      if (iVar1 <= iVar2) goto LAB_41e069be;
      pbVar4 = (byte *)(__buf + iVar2 + 1);
      iVar7 = iVar2;
      goto LAB_41e06982;
    }
    iVar2 = iVar2 + 1;
  } while (iVar1 != iVar2);
  *__decpt = iVar1;
  goto LAB_41e069be;
  while (pbVar4 = __src + 1, 9 < *__src - 0x30) {
LAB_41e06982:
    __src = pbVar4;
    iVar7 = iVar7 + 1;
    if (iVar1 == iVar7) {
      __src = (byte *)(__buf + iVar1);
      break;
    }
  }
  if (iVar2 == 1) {
    pbVar4 = (byte *)(uint)(__value != 0.0);
    if (*__buf != '0') {
      pbVar4 = (byte *)0x0;
    }
    pcVar5 = __buf + 1;
    if (pbVar4 != (byte *)0x0) {
      iVar2 = 0;
      if (iVar7 < iVar1) {
        pbVar4 = (byte *)(__buf + iVar7);
      }
      *__decpt = 0;
      pcVar5 = __buf;
      if (iVar7 < iVar1) {
        do {
          __src = pbVar4;
          iVar2 = iVar2 + -1;
          if (*__src != 0x30) goto LAB_41e0699c;
          iVar7 = iVar7 + 1;
          *__decpt = iVar2;
          pbVar4 = __src + 1;
        } while (iVar1 != iVar7);
        __src = (byte *)(__buf + iVar1);
      }
    }
  }
  else {
    pcVar5 = __buf + iVar2;
  }
LAB_41e0699c:
  memmove(pcVar5,__src,iVar1 - iVar7);
  if (-1 < *__decpt) {
    iVar7 = iVar7 - *__decpt;
  }
  __buf[iVar1 - iVar7] = '\0';
LAB_41e069be:
  if (iVar6 != 0) {
    iVar2 = __len - 1;
    *__decpt = *__decpt + iVar6;
    if (iVar1 < iVar2) {
      iVar6 = iVar6 + iVar1;
      pcVar5 = __buf + iVar1 + -1;
      do {
        iVar1 = iVar1 + 1;
        pcVar5 = pcVar5 + 1;
        *pcVar5 = '0';
        iVar3 = iVar6 - iVar1;
        bVar8 = iVar3 == 0;
        iVar7 = iVar3;
        if (0 < iVar3) {
          iVar7 = iVar2 - iVar1;
          bVar8 = iVar2 == iVar1;
        }
      } while (!bVar8 && iVar7 < 0 == (0 < iVar3 && SBORROW4(iVar2,iVar1)));
      __buf[iVar1] = '\0';
      return 0;
    }
  }
  return 0;
}
