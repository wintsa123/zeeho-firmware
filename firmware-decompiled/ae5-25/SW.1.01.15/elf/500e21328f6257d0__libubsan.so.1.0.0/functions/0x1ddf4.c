// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0002a528、atomic_load、FUN_00020938、thunk_FUN_000204b4、FUN_0001b26c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_000c2a7c，根据条件分支处理。
// 名称：FUN_0001ddf4
// 地址：0x1ddf4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001ddf4(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  int extraout_r3;
  undefined4 *puVar7;

  cVar1 = *(char *)*param_1;
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_mutex.h"
                 ,0x2a,"((atomic_load(&state_, memory_order_relaxed))) == ((1))",cVar1,cVar1,0,1,0);
  }
  if (1 < param_1[1] - 1) {
    iVar2 = FUN_00020938();
    if (DAT_000c2a7c == iVar2) {
      iVar3 = param_1[1];
      iVar2 = DAT_000c2a78;
    }
    else {
      iVar3 = param_1[1];
    }
    if (iVar3 != -1) {
      if (param_1[0x802] == iVar2) {
        return;
      }
      thunk_FUN_000204b4();
    }
    iVar3 = FUN_0001b26c();
    if (iVar3 == 0) {
      bVar6 = 0;
    }
    else {
      bVar6 = DAT_000c2ac4 & 1;
    }
    if (bVar6 == 0) {
      FUN_00023b8c(param_1 + 0x402,0x1000,"%s.%zu",param_1 + 2,iVar2);
    }
    else {
      FUN_00023b8c(param_1 + 0x402,0x1000,"%s.%s.%zu",param_1 + 2,iVar3,iVar2);
    }
    puVar7 = param_1 + 0x402;
    iVar4 = FUN_00022578(puVar7,1,0);
    param_1[1] = iVar4;
    iVar3 = extraout_r3;
    if (iVar4 != -1) {
      iVar3 = 0x2008;
    }
    if (iVar4 == -1) {
      uVar5 = FUN_0001fa78("ERROR: Can\'t open file: ");
      FUN_000225d0(2,"ERROR: Can\'t open file: ",uVar5,0,0);
      uVar5 = FUN_0001fa78(puVar7);
      FUN_000225d0(2,puVar7,uVar5,0,0);
                    /* WARNING: Subroutine does not return */
      FUN_0002a4d0();
    }
    *(int *)((int)param_1 + iVar3) = iVar2;
  }
  return;
}
