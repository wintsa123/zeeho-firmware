// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00022ab8、FUN_000993ec、sigemptyset、sigaction、posix_spawn，使用字符串 "/bin/sh"，并访问全局量 DAT_000c4954，根据条件分支处理。
// 名称：FUN_000a3fc4
// 地址：0xa3fc4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000a3fc4(undefined4 param_1,int param_2,_union_1051 *param_3,int *param_4,int param_5,
                 undefined4 param_6,undefined4 param_7)

{
  char *pcVar1;
  int iVar2;
  __sighandler_t p_Var3;
  size_t sVar4;
  __sighandler_t p_Var5;
  int iVar6;
  uint uVar7;
  uint extraout_r3;
  undefined8 uVar8;
  pid_t pStack_b0;
  _union_1051 local_ac;
  sigset_t sStack_a8;
  undefined4 local_28;

  pcVar1 = (char *)FUN_00022ab8(param_1,param_6);
  FUN_000993ec();
  if (param_2 == 0) {
    if (param_4 != (int *)0x0) {
      *param_4 = 0;
    }
    if (DAT_000c4954 == '\0') {
      local_ac.sa_handler = (__sighandler_t)&LAB_000a3f58_1;
      sigemptyset(&sStack_a8);
      local_28 = 0x10000001;
      sigaction(0x11,(sigaction *)&local_ac,(sigaction *)0x0);
      DAT_000c4954 = '\x01';
    }
    sStack_a8.__val[2] = 0;
    param_3 = &local_ac;
    local_ac.sa_handler = (__sighandler_t)&DAT_000b2218;
    sStack_a8.__val[0] = (ulong)&DAT_000b221c;
    sStack_a8.__val[1] = (ulong)pcVar1;
    iVar2 = posix_spawn(&pStack_b0,"/bin/sh",(posix_spawn_file_actions_t *)0x0,
                        (posix_spawnattr_t *)0x0,(char **)&param_3->sa_handler,environ);
    if (iVar2 != 0) {
      if (param_4 == (int *)0x0) {
        p_Var5 = (__sighandler_t)FUN_000a3f6c(2);
        uVar7 = extraout_r3;
LAB_000a40de:
        p_Var3 = p_Var5;
        if (param_4 != (int *)0x0) {
LAB_000a40e2:
          *param_4 = 0;
          p_Var5 = p_Var3;
          goto LAB_000a40c0;
        }
        goto LAB_000a40c6;
      }
      *param_4 = 2;
    }
  }
  else {
    p_Var3 = (__sighandler_t)system(pcVar1);
    if (p_Var3 == (__sighandler_t)0xffffffff) {
      if (param_4 == (int *)0x0) goto LAB_000a40ee;
      *param_4 = 1;
      free(pcVar1);
      goto LAB_000a4034;
    }
    if ((code *)0x1 < p_Var3 + -0x7e) {
      uVar7 = (uint)p_Var3 & 0x7f;
      p_Var5 = p_Var3;
      if (uVar7 != 0) goto LAB_000a40de;
      p_Var5 = (__sighandler_t)(((uint)p_Var3 & 0xffff) >> 8);
      if ((code *)0x1 < p_Var5 + -0x7e) {
        if (param_4 != (int *)0x0) goto LAB_000a40e2;
        goto LAB_000a40c6;
      }
    }
    if (param_4 == (int *)0x0) {
      FUN_000a3f6c(3);
LAB_000a40ee:
      uVar8 = FUN_000a3f6c(1);
      *(int *)((int)((ulonglong)uVar8 >> 0x20) * 0x800000) = (int)uVar8;
      return;
    }
    *param_4 = 3;
    uVar7 = (uint)p_Var3 & 0x7f;
    p_Var5 = p_Var3;
LAB_000a40c0:
    if (uVar7 == 0) {
      p_Var5 = (__sighandler_t)(((uint)p_Var5 & 0xffff) >> 8);
    }
LAB_000a40c6:
    param_3->sa_handler = p_Var5;
  }
  free(pcVar1);
  if (param_4 == (int *)0x0) {
    return;
  }
LAB_000a4034:
  iVar6 = *param_4;
  iVar2 = 0;
  if (param_5 != 0) {
    iVar2 = iVar6;
  }
  if (!((param_5 != 0 && iVar6 != 0) && -1 < iVar2)) {
    return;
  }
  pcVar1 = *(char **)(&DAT_000c3eb0 + iVar6 * 4);
  sVar4 = strlen(pcVar1);
  FUN_00022a50(param_5,param_7,pcVar1,sVar4);
  return;
}
