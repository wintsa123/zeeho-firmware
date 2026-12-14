// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000dc400、FUN_000ed6e4、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015ee54，根据条件分支处理。
// 名称：FUN_000dc4e4
// 地址：0xdc4e4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000dc4e4(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  cVar2 = DAT_0015ee54;
  if (param_1 == 0) {
    iVar5 = FUN_000dc400(param_2,param_3);
    return iVar5;
  }
  if (0xfffffff7 < param_2) {
    return 0;
  }
  iVar5 = param_2 + 8;
  if (*(int *)(param_1 + -4) != 0x6a6cb03a || *(int *)(param_1 + -8) != -0x43143fbf) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator.cc"
                 ,0xa5,"((kBlockMagic)) == ((((u64*)addr)[0]))",param_4,0xbcebc041,0x6a6cb03a,
                 *(int *)(param_1 + -8),*(int *)(param_1 + -4));
  }
  if (param_3 == 0) {
    do {
      ExclusiveAccess(0x15ee54);
      bVar1 = (bool)hasExclusiveAccess(0x15ee54);
    } while (!bVar1);
    DAT_0015ee54 = 1;
    DataMemoryBarrier(0x1b);
    if (cVar2 != '\0') {
      FUN_000335a4();
    }
    uVar3 = FUN_000dc1b4();
    iVar4 = FUN_000dd760(uVar3,&DAT_0015ee58,param_1 + -8,iVar5,8);
    DataMemoryBarrier(0x1b);
    DAT_0015ee54 = '\0';
  }
  else {
    uVar3 = FUN_000dc1b4();
    iVar4 = FUN_000dd760(uVar3,param_3,param_1 + -8,iVar5,8);
  }
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000dc180(iVar5);
  }
  return iVar4 + 8;
}
