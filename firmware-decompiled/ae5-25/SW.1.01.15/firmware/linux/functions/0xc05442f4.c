// 功能：校验单个 netlink 属性：按策略类型检查最小/最大长度、NUL 终止字符串（memchr）、数值范围等，失败返回 -ERANGE/-EINVAL，策略非法用 software_udf 标记。
// 名称：validate_nla
// 地址：0xc05442f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 validate_nla(ushort *param_1,int param_2,int param_3)

{
  code *pcVar1;
  void *pvVar2;
  uint uVar3;
  size_t __n;
  uint uVar4;
  size_t sVar5;
  undefined4 uVar6;

  uVar4 = param_1[1] & 0xffff3fff;
  if (param_2 < (int)uVar4 || (param_1[1] & 0x3fff) == 0) goto LAB_c0544340;
  uVar3 = (uint)*(ushort *)(param_3 + uVar4 * 4);
  param_3 = param_3 + uVar4 * 4;
  if (0xf < uVar3) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05443cc);
    (*pcVar1)();
  }
  uVar4 = (uint)*param_1;
  sVar5 = uVar4 - 4;
  switch(uVar3) {
  case 6:
    if ((int)sVar5 < 1) {
      return 0;
    }
    return 0xffffffde;
  default:
    uVar4 = (uint)*(ushort *)(param_3 + 2);
    if ((uVar4 != 0) || (uVar4 = 0, uVar3 == 0)) goto LAB_c054437c;
    break;
  case 8:
    if (sVar5 == 0) {
      return 0;
    }
    uVar4 = (uint)*(ushort *)(param_3 + 2);
    if (uVar4 != 0) goto LAB_c054437c;
    break;
  case 9:
    if ((int)(uint)*(ushort *)(param_3 + 2) <= (int)sVar5) {
      uVar4 = *(ushort *)(param_3 + 2) + 3 & 0xfffffffc;
      if ((int)sVar5 < (int)uVar4) goto LAB_c0544340;
      if ((int)(uVar4 + 4) <= (int)sVar5) {
        if ((int)sVar5 < (int)(uVar4 + *(ushort *)((int)param_1 + uVar4 + 4))) {
          return 0xffffffde;
        }
        return 0;
      }
    }
    goto LAB_c05443ea;
  case 10:
    if (*(ushort *)(param_3 + 2) == 0) {
      __n = sVar5;
    }
    else {
      __n = *(ushort *)(param_3 + 2) + 1;
      if ((int)sVar5 <= (int)__n) {
        __n = sVar5;
      }
    }
    if ((__n == 0) || (pvVar2 = memchr(param_1 + 2,0,__n), pvVar2 == (void *)0x0)) {
      return 0xffffffea;
    }
  case 5:
    if ((int)sVar5 < 1) {
LAB_c05443ea:
      uVar6 = 0xffffffde;
    }
    else {
      uVar3 = (uint)*(ushort *)(param_3 + 2);
      if (uVar3 != 0) {
        if (*(char *)((int)param_1 + (uVar4 - 1)) == '\0') {
          sVar5 = uVar4 - 5;
        }
LAB_c054435a:
        if ((int)uVar3 < (int)sVar5) {
          uVar6 = 0xffffffde;
        }
        else {
          uVar6 = 0;
        }
        return uVar6;
      }
LAB_c0544340:
      uVar6 = 0;
    }
    return uVar6;
  case 0xb:
    uVar3 = (uint)*(ushort *)(param_3 + 2);
    if (uVar3 != 0) goto LAB_c054435a;
    goto LAB_c0544340;
  }
  uVar4 = (uint)*(ushort *)(&DAT_c06ea858 + uVar3 * 2);
LAB_c054437c:
  if ((int)sVar5 < (int)uVar4) {
    uVar6 = 0xffffffde;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}
