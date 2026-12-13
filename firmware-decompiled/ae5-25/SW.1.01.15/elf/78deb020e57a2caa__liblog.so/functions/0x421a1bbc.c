// 功能：功能未能确认；可见对 strcspn、__ctype_tolower_loc 的调用。
// 名称：android_log_addFilterRule
// 地址：0x421a1bbc
// 组件：liblog.so
// 反编译器：Ghidra 12.2

undefined4 android_log_addFilterRule(uint *param_1,char *param_2)

{
  size_t __n;
  __int32_t **pp_Var1;
  int iVar2;
  char *__s;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;

  __n = strcspn(param_2,":");
  if (__n == 0) {
    return 0xffffffff;
  }
  if (param_2[__n] == ':') {
    pp_Var1 = __ctype_tolower_loc();
    uVar5 = (uint)*(byte *)(*pp_Var1 + (byte)param_2[__n + 1]);
    uVar6 = uVar5 - 0x30;
    if ((uVar6 & 0xff) < 10) {
      if (uVar5 < 0x38) {
        if (uVar6 == 0) {
          return 0xffffffff;
        }
        goto LAB_421a1c1e;
      }
    }
    else if (uVar5 != 0x76) {
      if (uVar5 == 100) {
        uVar6 = 3;
        goto LAB_421a1c1e;
      }
      if (uVar5 == 0x69) {
        uVar6 = 4;
        goto LAB_421a1c1e;
      }
      if (uVar5 == 0x77) {
        uVar6 = 5;
        goto LAB_421a1c1e;
      }
      if (uVar5 == 0x65) {
        uVar6 = 6;
        goto LAB_421a1c1e;
      }
      if (uVar5 == 0x66) {
        uVar6 = 7;
        goto LAB_421a1c1e;
      }
      if (uVar5 == 0x73) {
        uVar6 = 8;
        goto LAB_421a1c1e;
      }
      if (uVar5 != 0x2a) {
        return 0xffffffff;
      }
      goto LAB_421a1c1c;
    }
    uVar6 = 2;
  }
  else {
LAB_421a1c1c:
    uVar6 = 1;
  }
LAB_421a1c1e:
  iVar2 = strncmp("*",param_2,__n);
  if (iVar2 == 0) {
    if (uVar6 == 1) {
      uVar6 = 3;
    }
    *param_1 = uVar6;
  }
  else {
    if (uVar6 == 1) {
      uVar6 = 2;
    }
    __s = strdup(param_2);
    __s[__n] = '\0';
    puVar3 = calloc(1,0xc);
    pcVar4 = strdup(__s);
    *puVar3 = pcVar4;
    puVar3[1] = uVar6;
    free(__s);
    uVar5 = param_1[1];
    param_1[1] = (uint)puVar3;
    puVar3[2] = uVar5;
  }
  return 0;
}
