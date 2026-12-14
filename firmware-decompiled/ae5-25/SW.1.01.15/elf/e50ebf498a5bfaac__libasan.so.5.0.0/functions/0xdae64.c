// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000e4f90、FUN_000ee7f4、DataMemoryBarrier、FUN_000ed6e4、AddrIsInStack，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_000daeb4，根据条件分支处理。
// 名称：FUN_000dae64
// 地址：0xdae64
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000dae64(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uStack_1d;
  int local_1c;
  int local_18;
  undefined1 auStack_14 [8];

  local_1c = 0;
  local_18 = 0;
  FUN_000e4f90(*(int *)(*param_1 + 4) == 0,param_1 + 4,&local_18,param_1 + 8,&local_1c);
  param_1[3] = param_1[4] + local_18;
  param_1[9] = param_1[8] + local_1c;
  iVar1 = FUN_000ee7f4();
  param_1[10] = iVar1;
  DataMemoryBarrier(0x1b);
  if ((char)param_1[7] == '\0') {
    puVar2 = (undefined1 *)param_1[3];
    puVar3 = (undefined1 *)param_1[4];
    if (puVar2 <= puVar3) goto LAB_000daeb4;
  }
  else {
    puVar3 = (undefined1 *)param_1[6];
    if ((&uStack_1d < puVar3) || (puVar2 = (undefined1 *)param_1[5], puVar2 <= &uStack_1d)) {
      puVar2 = (undefined1 *)param_1[3];
      puVar3 = (undefined1 *)param_1[4];
    }
  }
  if ((puVar3 <= auStack_14) && (auStack_14 < puVar2)) {
    return;
  }
LAB_000daeb4:
                    /* WARNING: Subroutine does not return */
  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_thread.cc"
               ,0x129,"((AddrIsInStack((uptr)&local))) != (0)",puVar3,0,0);
}
