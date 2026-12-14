// 功能：实现 _IO_wdefault_pbackfail：处理相关业务逻辑；调用 malloc、FUN_41dbb04c、wmemcpy、free，操作全局量 LAB_41dbb25e、LAB_41dbb2fc，根据条件分支处理，读写参数对象字段。
// 名称：_IO_wdefault_pbackfail
// 地址：0x41dbb244
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wchar_t _IO_wdefault_pbackfail(uint *param_1,wchar_t param_2)

{
  wchar_t wVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  size_t __n;
  wchar_t *pwVar7;
  wchar_t *__s1;
  wchar_t *__s2;
  size_t __size;

  puVar6 = (uint *)param_1[0x17];
  uVar5 = *param_1;
  pwVar7 = (wchar_t *)*puVar6;
  __s2 = (wchar_t *)puVar6[2];
  if (__s2 < pwVar7) {
    __s1 = pwVar7;
    if ((int)(uVar5 << 0x17) < 0) goto LAB_41dbb25e;
    wVar1 = (wchar_t)*(byte *)(param_1[1] - 1);
    if (wVar1 == param_2) {
      param_1[1] = param_1[1] - 1;
      return wVar1;
    }
    if (puVar6[8] == 0) {
LAB_41dbb2fc:
      pvVar3 = malloc(0x200);
      if (pvVar3 == (void *)0x0) {
        return L'\xffffffff';
      }
      __s1 = (wchar_t *)((int)pvVar3 + 0x200);
      uVar5 = *param_1;
      puVar6[8] = (uint)pvVar3;
      puVar6[9] = (uint)__s1;
      puVar6[10] = (uint)__s1;
    }
    else {
      iVar2 = FUN_41dbb04c(param_1 + 0xc,param_1 + 0x17,pwVar7);
      if (iVar2 != 0) {
        return L'\xffffffff';
      }
      puVar6 = (uint *)param_1[0x17];
      uVar5 = *param_1;
      pwVar7 = (wchar_t *)*puVar6;
      __s1 = (wchar_t *)puVar6[10];
      pvVar3 = (void *)puVar6[8];
    }
  }
  else {
    if ((int)(uVar5 << 0x17) < 0) {
      uVar5 = puVar6[1];
      __n = (int)(uVar5 - (int)__s2) >> 2;
      __size = __n * 8;
      pvVar3 = malloc(__size);
      if (pvVar3 == (void *)0x0) {
        return L'\xffffffff';
      }
      __s1 = (wchar_t *)((uVar5 - (int)__s2) + (int)pvVar3);
      wmemcpy(__s1,__s2,__n);
      free(*(void **)(param_1[0x17] + 8));
      puVar6 = (uint *)param_1[0x17];
      puVar6[2] = (uint)pvVar3;
      *puVar6 = (uint)__s1;
      puVar6[9] = (uint)__s1;
      puVar6[1] = (uint)((int)pvVar3 + __size);
      goto LAB_41dbb25e;
    }
    pvVar3 = (void *)puVar6[8];
    if (pvVar3 == (void *)0x0) goto LAB_41dbb2fc;
    __s1 = (wchar_t *)puVar6[10];
  }
  uVar4 = puVar6[1];
  *param_1 = uVar5 | 0x100;
  puVar6[2] = (uint)pvVar3;
  puVar6[8] = (uint)pwVar7;
  *puVar6 = (uint)__s1;
  puVar6[10] = uVar4;
  puVar6[1] = (uint)__s1;
LAB_41dbb25e:
  *puVar6 = (uint)(__s1 + -1);
  __s1[-1] = param_2;
  return param_2;
}
