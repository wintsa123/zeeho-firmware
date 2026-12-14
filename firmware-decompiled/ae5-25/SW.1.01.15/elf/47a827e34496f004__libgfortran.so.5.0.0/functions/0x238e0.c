// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "len >= GFC_XTOA_BUF_SIZE"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000238e0
// 地址：0x238e0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_000238e0(uint param_1,uint param_2,int param_3,uint param_4)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;

  if (param_4 < 0x11) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("len >= GFC_XTOA_BUF_SIZE",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/runtime/error.c"
                  ,0xe7,"gfc_xtoa");
  }
  if (param_1 == 0 && param_2 == 0) {
    return "0";
  }
  pcVar1 = (char *)(param_3 + 0x10);
  *(undefined1 *)(param_3 + 0x10) = 0;
  do {
    uVar3 = param_1 & 0xf;
    cVar2 = (char)uVar3;
    param_1 = param_1 >> 4 | param_2 << 0x1c;
    if (9 < uVar3) {
      cVar2 = cVar2 + '\a';
    }
    param_2 = param_2 >> 4;
    pcVar1 = pcVar1 + -1;
    *pcVar1 = cVar2 + '0';
  } while (param_1 != 0 || param_2 != 0);
  return pcVar1;
}
