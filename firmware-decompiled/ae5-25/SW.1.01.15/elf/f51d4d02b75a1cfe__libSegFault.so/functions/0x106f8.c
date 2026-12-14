// 功能：实现 entry：处理相关业务逻辑；调用 getenv、sigemptyset、malloc、sigaltstack、sigaction，使用字符串 "SEGFAULT_SIGNALS"，并访问全局量 LAB_00010b4c_1，根据条件分支处理。
// 名称：entry
// 地址：0x106f8
// 组件：libSegFault.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void processEntry entry(void)

{
  char *pcVar1;
  char *pcVar2;
  void *pvVar3;
  int iVar4;
  ushort **ppuVar5;
  int *piVar6;
  sigaltstack local_a8;
  _union_1051 local_9c;
  sigset_t sStack_98;
  uint local_18;

  pcVar1 = getenv("SEGFAULT_SIGNALS");
  local_9c.sa_handler = (__sighandler_t)&LAB_00010b4c_1;
  sigemptyset(&sStack_98);
  local_18 = 0x10000000;
  pcVar2 = getenv("SEGFAULT_USE_ALTSTACK");
  if ((pcVar2 != (char *)0x0) && (pvVar3 = malloc(0x4000), pvVar3 != (void *)0x0)) {
    local_a8.ss_flags = 0;
    local_a8.ss_size = 0x4000;
    local_a8.ss_sp = pvVar3;
    iVar4 = sigaltstack(&local_a8,(sigaltstack *)0x0);
    if (iVar4 == 0) {
      local_18 = local_18 | 0x8000000;
    }
  }
  if (pcVar1 == (char *)0x0) {
    local_18 = local_18 | 4;
    sigaction(0xb,(sigaction *)&local_9c,(sigaction *)0x0);
    goto LAB_00010990;
  }
  if (*pcVar1 == '\0') {
    return;
  }
  iVar4 = __strcasecmp(pcVar1,&DAT_00011490);
  if (iVar4 == 0) {
    local_18 = local_18 | 4;
    sigaction(0xb,(sigaction *)&local_9c,(sigaction *)0x0);
    local_18 = local_18 | 4;
    sigaction(4,(sigaction *)&local_9c,(sigaction *)0x0);
    local_18 = local_18 | 4;
    sigaction(7,(sigaction *)&local_9c,(sigaction *)0x0);
    local_18 = local_18 | 4;
    sigaction(0x10,(sigaction *)&local_9c,(sigaction *)0x0);
    local_18 = local_18 | 4;
    sigaction(6,(sigaction *)&local_9c,(sigaction *)0x0);
  }
  else {
    pcVar2 = (char *)__strcasestr(pcVar1,&DAT_00011494);
    if ((pcVar2 == (char *)0x0) ||
       ((pcVar1 != pcVar2 &&
        (ppuVar5 = __ctype_b_loc(), (int)((uint)(*ppuVar5)[(byte)pcVar2[-1]] << 0x1c) < 0)))) {
LAB_000109e8:
      pcVar2 = (char *)__strcasestr(pcVar1,&DAT_000114cc);
      if (pcVar2 == (char *)0x0) goto LAB_000109fa;
LAB_000107c6:
      if ((pcVar1 != pcVar2) &&
         (ppuVar5 = __ctype_b_loc(), (int)((uint)(*ppuVar5)[(byte)pcVar2[-1]] << 0x1c) < 0))
      goto LAB_000109fa;
      ppuVar5 = __ctype_b_loc();
      if (((*ppuVar5)[(byte)pcVar2[3]] & 8) != 0) goto LAB_000109fa;
      local_18 = local_18 | 4;
      sigaction(4,(sigaction *)&local_9c,(sigaction *)((*ppuVar5)[(byte)pcVar2[3]] & 8));
      pcVar2 = (char *)__strcasestr(pcVar1,&DAT_0001149c);
      if (pcVar2 != (char *)0x0) goto LAB_00010812;
LAB_00010a0c:
      pcVar2 = (char *)__strcasestr(pcVar1,"stkflt");
      if (pcVar2 == (char *)0x0) goto LAB_00010a1e;
LAB_00010860:
      if ((pcVar1 != pcVar2) &&
         (ppuVar5 = __ctype_b_loc(), (int)((uint)(*ppuVar5)[(byte)pcVar2[-1]] << 0x1c) < 0))
      goto LAB_00010a1e;
      ppuVar5 = __ctype_b_loc();
      if (((*ppuVar5)[(byte)pcVar2[6]] & 8) != 0) goto LAB_00010a1e;
      local_18 = local_18 | 4;
      sigaction(0x10,(sigaction *)&local_9c,(sigaction *)((*ppuVar5)[(byte)pcVar2[6]] & 8));
      pcVar2 = (char *)__strcasestr(pcVar1,&DAT_000114a8);
      if (pcVar2 != (char *)0x0) goto LAB_000108ae;
LAB_00010a30:
      pcVar2 = (char *)__strcasestr(pcVar1,&DAT_000114b0);
    }
    else {
      ppuVar5 = __ctype_b_loc();
      if (((*ppuVar5)[(byte)pcVar2[4]] & 8) != 0) goto LAB_000109e8;
      local_18 = local_18 | 4;
      sigaction(0xb,(sigaction *)&local_9c,(sigaction *)((*ppuVar5)[(byte)pcVar2[4]] & 8));
      pcVar2 = (char *)__strcasestr(pcVar1,&DAT_000114cc);
      if (pcVar2 != (char *)0x0) goto LAB_000107c6;
LAB_000109fa:
      pcVar2 = (char *)__strcasestr(pcVar1,&DAT_0001149c);
      if (pcVar2 == (char *)0x0) goto LAB_00010a0c;
LAB_00010812:
      if ((pcVar1 != pcVar2) &&
         (ppuVar5 = __ctype_b_loc(), (int)((uint)(*ppuVar5)[(byte)pcVar2[-1]] << 0x1c) < 0))
      goto LAB_00010a0c;
      ppuVar5 = __ctype_b_loc();
      if (((*ppuVar5)[(byte)pcVar2[3]] & 8) != 0) goto LAB_00010a0c;
      local_18 = local_18 | 4;
      sigaction(7,(sigaction *)&local_9c,(sigaction *)((*ppuVar5)[(byte)pcVar2[3]] & 8));
      pcVar2 = (char *)__strcasestr(pcVar1,"stkflt");
      if (pcVar2 != (char *)0x0) goto LAB_00010860;
LAB_00010a1e:
      pcVar2 = (char *)__strcasestr(pcVar1,&DAT_000114a8);
      if (pcVar2 == (char *)0x0) goto LAB_00010a30;
LAB_000108ae:
      if ((pcVar1 != pcVar2) &&
         (ppuVar5 = __ctype_b_loc(), (int)((uint)(*ppuVar5)[(byte)pcVar2[-1]] << 0x1c) < 0))
      goto LAB_00010a30;
      ppuVar5 = __ctype_b_loc();
      if (((*ppuVar5)[(byte)pcVar2[4]] & 8) != 0) goto LAB_00010a30;
      local_18 = local_18 | 4;
      sigaction(6,(sigaction *)&local_9c,(sigaction *)((*ppuVar5)[(byte)pcVar2[4]] & 8));
      pcVar2 = (char *)__strcasestr(pcVar1,&DAT_000114b0);
    }
    if ((pcVar2 == (char *)0x0) ||
       (((pcVar1 != pcVar2 &&
         (ppuVar5 = __ctype_b_loc(), (int)((uint)(*ppuVar5)[(byte)pcVar2[-1]] << 0x1c) < 0)) ||
        (ppuVar5 = __ctype_b_loc(), (int)((uint)(*ppuVar5)[(byte)pcVar2[3]] << 0x1c) < 0))))
    goto LAB_00010990;
  }
  local_18 = local_18 | 4;
  sigaction(8,(sigaction *)&local_9c,(sigaction *)0x0);
LAB_00010990:
  pcVar1 = getenv("SEGFAULT_OUTPUT_NAME");
  if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) &&
     ((iVar4 = access(pcVar1,6), iVar4 == 0 ||
      ((iVar4 == -1 && (piVar6 = __errno_location(), *piVar6 == 2)))))) {
    DAT_00022084 = __strdup(pcVar1);
  }
  return;
}
