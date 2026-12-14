// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_000e3670、FUN_000e37b8、FUN_000e6f10、FUN_000e2a6c、pipe，使用字符串 "WARNING: invalid path to external symbolizer!…"，并访问全局量 LAB_000ed1b4_1，根据条件分支处理。
// 名称：FUN_000ec6fc
// 地址：0xec6fc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000ec6fc(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  char *local_44;
  int local_40;
  undefined4 uStack_3c;

  if (param_1[2] != -1) {
    thunk_FUN_000e3670();
  }
  if (param_1[3] != -1) {
    thunk_FUN_000e3670();
  }
  iVar1 = FUN_000e37b8(param_1[1]);
  if (iVar1 == 0) {
    if (*(char *)((int)param_1 + 0x4015) == '\0') {
      FUN_000e6f10("WARNING: invalid path to external symbolizer!\n");
      *(undefined1 *)((int)param_1 + 0x4015) = 1;
      return 0;
    }
  }
  else {
    FUN_000e2a6c(&local_58,0,8);
    FUN_000e2a6c(&local_50,0,8);
    piVar3 = (int *)0x0;
    iVar1 = 0;
    piVar4 = &local_48;
    while (iVar2 = pipe(piVar4), iVar2 != -1) {
      iVar2 = *piVar4;
      if ((2 < iVar2) && (iVar2 = piVar4[1], 2 < iVar2)) {
        if (piVar3 != (int *)0x0) {
          if (iVar1 != 0) {
            piVar5 = &local_48;
            do {
              if (piVar5 != piVar3) {
                FUN_000e3670(*piVar5);
                FUN_000e3670(piVar5[1]);
              }
              piVar5 = piVar5 + 2;
            } while (piVar5 != &local_48 + iVar1 * 2);
          }
          local_58 = *piVar3;
          local_50 = *piVar4;
          local_4c = piVar4[1];
          local_54 = piVar3[1];
          if (*(char *)((int)param_1 + 0x4016) != '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_posix_libcdep.cc"
                         ,0xde,"((0 && \"unimplemented\")) != (0)",local_54,0,0);
          }
          iVar1 = param_1[1];
          if (*(code **)(*param_1 + 4) == (code *)&LAB_000ed1b4_1) {
            local_40 = param_1[0x1006];
            local_44 = "-iCfe";
            uStack_3c = 0;
            local_48 = iVar1;
          }
          else {
            (**(code **)(*param_1 + 4))(param_1,iVar1,&local_48);
            iVar1 = param_1[1];
          }
          iVar1 = FUN_000e6574(iVar1,&local_48,local_50,local_54,0xffffffff);
          if (iVar1 < 0) {
            FUN_000e3670(local_58);
            FUN_000e3670(local_4c);
            return 0;
          }
          param_1[2] = local_58;
          param_1[3] = local_4c;
          if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_posix_libcdep.cc"
                         ,0xef,"((pid)) > ((0))",local_4c,0,0);
          }
          FUN_000e5ef8(10);
          iVar1 = FUN_000e6640(iVar1);
          if (iVar1 == 0) {
            FUN_000e6f10("WARNING: external symbolizer didn\'t start up correctly!\n");
            return 0;
          }
          return iVar1;
        }
        piVar3 = piVar4;
      }
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 2;
      if (iVar1 == 5) {
        if (piVar3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_posix_libcdep.cc"
                       ,0x87,"((infd)) != (0)",iVar2,0,0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_posix_libcdep.cc"
                     ,0x88,"((outfd)) != (0)",iVar2,0,0);
      }
    }
    if (iVar1 != 0) {
      piVar3 = &local_48;
      do {
        piVar4 = piVar3 + 2;
        FUN_000e3670(*piVar3);
        FUN_000e3670(piVar3[1]);
        piVar3 = piVar4;
      } while (&local_48 + iVar1 * 2 != piVar4);
    }
    piVar3 = __errno_location();
    FUN_000e6f10("WARNING: Can\'t create a socket pair to start external symbolizer (errno: %d)\n",
                 *piVar3);
  }
  return 0;
}
