// 功能：实现 putwchar：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41dbabca，根据条件分支处理，包含循环遍历。
// 名称：putwchar
// 地址：0x41dbab90
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wint_t putwchar(wchar_t __wc)

{
  int *piVar1;
  int *piVar2;
  wchar_t *pwVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar1 = stdout;
  piVar2 = stdout;
  if (*stdout << 0x10 < 0) {
    iVar5 = stdout[0x17];
  }
  else {
    piVar4 = (int *)stdout[0x12];
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar4[2] != iVar5 + -0x4c0) {
      do {
        ExclusiveAccess(piVar4);
        bVar6 = *piVar4 == 0;
        if (!bVar6) goto LAB_41dbabca;
        bVar6 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar6);
      *piVar4 = 1;
      DataMemoryBarrier(0x1b);
      bVar6 = true;
LAB_41dbabca:
      if (!bVar6) {
        FUN_41dc3328(piVar4);
      }
      piVar2 = stdout;
      piVar4 = (int *)piVar1[0x12];
      piVar4[2] = iVar5 + -0x4c0;
    }
    piVar4[1] = piVar4[1] + 1;
    iVar5 = piVar2[0x17];
  }
  if (iVar5 != 0) {
    pwVar3 = *(wchar_t **)(iVar5 + 0x10);
    if (pwVar3 < *(wchar_t **)(iVar5 + 0x14)) {
      *(wchar_t **)(iVar5 + 0x10) = pwVar3 + 1;
      *pwVar3 = __wc;
      iVar5 = *piVar1;
      goto joined_r0x41dbac0c;
    }
  }
  __wc = __woverflow(piVar2,__wc);
  iVar5 = *piVar1;
joined_r0x41dbac0c:
  if (-1 < iVar5 << 0x10) {
    piVar2 = (int *)piVar1[0x12];
    iVar5 = piVar2[1];
    piVar2[1] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      piVar2[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar5 = *piVar2;
        bVar6 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar6);
      *piVar2 = 0;
      if (1 < iVar5) {
        FUN_41d88d10(piVar2,0x81,1);
      }
    }
  }
  return __wc;
}
