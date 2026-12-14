// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0002a528、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、software_interrupt，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020828
// 地址：0x20828
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined8 FUN_00020828(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = param_1[10];
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux.cc"
                 ,0x298,"((owner_)) == ((0))",iVar3,iVar3,0,0);
  }
  do {
    ExclusiveAccess(param_1);
    iVar3 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 1;
  DataMemoryBarrier(0x1b);
  uVar2 = 0;
  if (iVar3 != 0) {
    while( true ) {
      do {
        ExclusiveAccess(param_1);
        iVar3 = *param_1;
        bVar1 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar1);
      *param_1 = 2;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) break;
      uVar2 = 0x80;
      software_interrupt(0);
    }
  }
  return CONCAT44(uVar2,param_1);
}
