// 功能：内部函数：中止执行流程或报告断言失败；调用 pthread_key_create、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000258e4，使用字符串 "acc_device_type (disp->type) != acc_device_no…"，并访问全局量 DAT_000423fc，根据条件分支处理。
// 名称：FUN_0002cef8
// 地址：0x2cef8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002cef8(void)

{
  int iVar1;
  bool bVar2;

  DAT_000423fc = 0;
  pthread_key_create(&DAT_0004240c,(__destr_function *)&LAB_0002c4a4_1);
  DAT_00042404 = 0;
  DAT_00042408 = 0;
  DAT_00042400 = 0;
  DAT_00042298 = 0;
  if (DAT_00042248 == 0) {
    do {
      ExclusiveAccess(0x423fc);
      bVar2 = DAT_000423fc == 0;
      if (!bVar2) goto LAB_0002c5b0;
      bVar2 = (bool)hasExclusiveAccess(0x423fc);
    } while (!bVar2);
    DAT_000423fc = 1;
    DataMemoryBarrier(0x1b);
    bVar2 = true;
LAB_0002c5b0:
    if (!bVar2) {
      FUN_000258e4();
    }
    bVar2 = 3 < DAT_0004224c;
    if (DAT_0004224c != 4) {
      bVar2 = DAT_0004224c != 0;
    }
    if (!bVar2 || (DAT_0004224c == 4 || DAT_0004224c == 1)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("acc_device_type (disp->type) != acc_device_none && acc_device_type (disp->type) != acc_device_default && acc_device_type (disp->type) != acc_device_not_host"
                    ,
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgomp/oacc-init.c"
                    ,0x4c,"goacc_register");
    }
    iVar1 = *(int *)(&DAT_000423e4 + DAT_0004224c * 4);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("!dispatchers[disp->type]",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgomp/oacc-init.c"
                    ,0x4f,"goacc_register");
    }
    *(undefined4 **)(&DAT_000423e4 + DAT_0004224c * 4) = &DAT_00042240;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x423fc);
      bVar2 = (bool)hasExclusiveAccess(0x423fc);
    } while (!bVar2);
    bVar2 = DAT_000423fc < 0;
    DAT_000423fc = 0;
    if (bVar2) {
      DAT_000423fc = iVar1;
      FUN_00025a80();
      return;
    }
  }
  return;
}
