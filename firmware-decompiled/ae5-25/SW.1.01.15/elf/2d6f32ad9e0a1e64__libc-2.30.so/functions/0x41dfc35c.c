// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mmap、coprocessor_movefromRt、memset、memcpy、FUN_41d88d10，操作全局量 DAT_41e6467c、DAT_41e64638，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dfc35c
// 地址：0x41dfc35c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_41dfc35c(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,int param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  void *__addr;
  void *pvVar1;
  int iVar2;
  undefined4 extraout_r2;
  int iVar3;
  uint __len;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_2a0;
  undefined1 auStack_29c [128];
  undefined1 auStack_21c [128];
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined1 *local_190;
  int local_18c;
  int iStack_188;
  undefined4 local_184;
  undefined4 local_180;
  int local_17c;
  undefined1 auStack_178 [340];

  piVar4 = (int *)(param_5 + -4);
  iVar3 = 0;
  do {
    iVar2 = iVar3;
    piVar4 = piVar4 + 1;
    iVar3 = iVar2 + 1;
  } while (*piVar4 != 0);
  __len = _dl_starting_up + iVar2 * 4 + 0x8203U & -_dl_starting_up;
  __addr = mmap((void *)0x0,__len,(_DAT_41e65808 & 1) << 2 | 3,0x20022,-1,0);
  if (__addr == (void *)0xffffffff) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    return *(int *)((undefined *)0x8 + iVar3);
  }
  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e64638 ^ __pointer_chk_guard))(1,&local_2a0);
  }
  local_17c = 0;
  local_198 = param_8;
  local_19c = param_2;
  local_194 = param_3;
  if (param_4 == (undefined1 *)0x0) {
    param_4 = auStack_178;
    memset(param_4,0,0x150);
  }
  local_18c = param_5;
  local_184 = param_6;
  local_180 = param_7;
  local_190 = param_4;
  iStack_188 = iVar3;
  pvVar1 = memcpy(auStack_29c,&DAT_41e40124,0x80);
  FUN_41d88d10(0,pvVar1,auStack_21c,8);
  iVar2 = clone(FUN_41dfc524 + 1,(void *)((int)__addr + __len),0x4111,auStack_21c);
  iVar3 = local_17c;
  if (iVar2 < 1) {
    iVar3 = -iVar2;
  }
  else if (0 < local_17c) {
    waitpid(iVar2,(int *)0x0,0);
    munmap(__addr,__len);
    goto LAB_41dfc462;
  }
  munmap(__addr,__len);
  if (iVar3 == 0 && param_1 != (int *)0x0) {
    *param_1 = iVar2;
  }
LAB_41dfc462:
  FUN_41d88d10(2,auStack_21c,0,8);
  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e64638 ^ __pointer_chk_guard))(local_2a0,extraout_r2);
  }
  return iVar3;
}
