// 功能：实现 acc_get_device_type：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、FUN_0002881c、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "res != acc_device_default && res != acc_devic…"，并访问全局量 DAT_000423fc，根据条件分支处理。
// 名称：acc_get_device_type
// 地址：0x2cca4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_get_device_type(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(int **)((undefined *)0x40 + iVar2) == (int *)0x0) ||
     (iVar2 = **(int **)((undefined *)0x40 + iVar2), iVar2 == 0)) {
    FUN_0002881c();
    do {
      ExclusiveAccess(0x423fc);
      bVar3 = DAT_000423fc == 0;
      if (!bVar3) goto LAB_0002cce4;
      bVar3 = (bool)hasExclusiveAccess(0x423fc);
    } while (!bVar3);
    DAT_000423fc = 1;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_0002cce4:
    if (!bVar3) {
      FUN_000258e4();
    }
    iVar1 = FUN_0002c34c(1);
    iVar2 = DAT_000423fc;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x423fc);
      bVar3 = (bool)hasExclusiveAccess(0x423fc);
    } while (!bVar3);
    DAT_000423fc = 0;
    if (iVar2 < 0) {
      FUN_00025a80();
    }
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  else {
    iVar2 = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 == 1 || iVar2 == 4) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("res != acc_device_default && res != acc_device_not_host",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgomp/oacc-init.c"
                  ,0x226,"acc_get_device_type");
  }
  return;
}
