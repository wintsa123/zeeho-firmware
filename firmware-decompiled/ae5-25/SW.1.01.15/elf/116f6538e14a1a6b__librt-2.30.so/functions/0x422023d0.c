// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_unlock、FUN_4220396c、FUN_42203790、FUN_422039dc、__libc_fatal，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 DAT_42215174，根据条件分支处理。
// 名称：FUN_422023d0
// 地址：0x422023d0
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_422023d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *param_1;
  if (iVar3 == 0) {
    return 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
  while( true ) {
    uVar1 = FUN_4220396c();
    uVar2 = FUN_42203790(param_1,0x80,iVar3,param_2,param_4);
    if (uVar2 < 0xfffff001) break;
    FUN_422039dc(uVar1);
    if (uVar2 != 0xfffffff5) {
      if (uVar2 == 0xfffffffc) {
        uVar1 = 4;
      }
      else {
        if (uVar2 != 0xffffff92) {
                    /* WARNING: Subroutine does not return */
          __libc_fatal("The futex facility returned an unexpected error code.\n");
        }
        uVar1 = 0xb;
      }
      goto LAB_4220240c;
    }
    iVar3 = *param_1;
    if (iVar3 == 0) goto LAB_4220240a;
  }
  FUN_422039dc(uVar1);
LAB_4220240a:
  uVar1 = 0;
LAB_4220240c:
  pthread_mutex_lock((pthread_mutex_t *)&DAT_42215174);
  return uVar1;
}
