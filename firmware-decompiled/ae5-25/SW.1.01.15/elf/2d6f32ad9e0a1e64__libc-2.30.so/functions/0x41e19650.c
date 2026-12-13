// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：inet6_option_alloc
// 地址：0x41e19650
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int inet6_option_alloc(int *param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;

  uVar4 = param_3 - 1;
  if (((param_3 - 4U & 0xfffffffb) == 0 || uVar4 < 2) && (param_4 < 8)) {
    uVar1 = *param_1 - 0xc;
    bVar5 = uVar1 == 0;
    if (bVar5) {
      uVar1 = 2;
    }
    iVar2 = param_2;
    if (bVar5) {
      iVar2 = 0xe;
    }
    uVar4 = param_3 - (uVar4 & uVar1) & uVar4;
    if (bVar5) {
      *param_1 = iVar2;
    }
    FUN_41e19518(param_1,uVar4 + param_4,uVar4,param_4,param_4);
    iVar2 = *param_1;
    param_2 = param_2 + iVar2;
    *param_1 = param_2;
    FUN_41e19518(param_1,0xcU - param_2 & 7);
    if ((*param_1 - 0xcU & 7) != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("((cmsg->cmsg_len - CMSG_LEN (0)) % 8) == 0","inet6_option.c",0xcc,
                    "option_alloc");
    }
    iVar3 = (*param_1 - 0xcU >> 3) - 1;
    if (iVar3 < 0x100) {
      *(char *)((int)param_1 + 0xd) = (char)iVar3;
      return (int)param_1 + iVar2;
    }
  }
  return 0;
}
