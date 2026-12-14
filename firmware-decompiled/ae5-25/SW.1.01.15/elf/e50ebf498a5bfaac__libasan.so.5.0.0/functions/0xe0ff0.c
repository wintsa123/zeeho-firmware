// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000ed6e4、atomic_load、FUN_000e3af4、thunk_FUN_000e3670、FUN_000de524，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0018997c，根据条件分支处理。
// 名称：FUN_000e0ff0
// 地址：0xe0ff0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e0ff0(undefined4 *param_1)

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
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_mutex.h"
                 ,0x2a,"((atomic_load(&state_, memory_order_relaxed))) == ((1))",cVar1,cVar1,0,1,0);
  }
  if (1 < param_1[1] - 1) {
    iVar2 = FUN_000e3af4();
    if (DAT_0018997c == iVar2) {
      iVar3 = param_1[1];
      iVar2 = DAT_00189978;
    }
    else {
      iVar3 = param_1[1];
    }
    if (iVar3 != -1) {
      if (param_1[0x802] == iVar2) {
        return;
      }
      thunk_FUN_000e3670();
    }
    iVar3 = FUN_000de524();
    if (iVar3 == 0) {
      bVar6 = 0;
    }
    else {
      bVar6 = DAT_001899c4 & 1;
    }
    if (bVar6 == 0) {
      FUN_000e6d48(param_1 + 0x402,0x1000,"%s.%zu",param_1 + 2,iVar2);
    }
    else {
      FUN_000e6d48(param_1 + 0x402,0x1000,"%s.%s.%zu",param_1 + 2,iVar3,iVar2);
    }
    puVar7 = param_1 + 0x402;
    iVar4 = FUN_000e5734(puVar7,1,0);
    param_1[1] = iVar4;
    iVar3 = extraout_r3;
    if (iVar4 != -1) {
      iVar3 = 0x2008;
    }
    if (iVar4 == -1) {
      uVar5 = FUN_000e2c34("ERROR: Can\'t open file: ");
      FUN_000e578c(2,"ERROR: Can\'t open file: ",uVar5,0,0);
      uVar5 = FUN_000e2c34(puVar7);
      FUN_000e578c(2,puVar7,uVar5,0,0);
                    /* WARNING: Subroutine does not return */
      FUN_000ed68c();
    }
    *(int *)((int)param_1 + iVar3) = iVar2;
  }
  return;
}
