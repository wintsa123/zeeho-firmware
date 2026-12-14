// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fa24、FUN_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_0001af7a，根据条件分支处理。
// 名称：FUN_0001af30
// 地址：0x1af30
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001af30(char *param_1)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  bool bVar6;

  if (param_1 == (char *)0x0) {
    return;
  }
  cVar2 = *param_1;
  pcVar4 = param_1;
  if (cVar2 == '\0') {
LAB_0001af7a:
    *pcVar4 = '\0';
    return;
  }
  do {
    if ((cVar2 == '\x1b') && (param_1[1] == '[')) {
      param_1 = (char *)FUN_0001fa24(param_1,0x6d);
      pcVar3 = pcVar4;
      if (*param_1 == '\0') goto LAB_0001af7a;
    }
    else {
      pcVar3 = pcVar4 + 1;
      if (pcVar4 != param_1) {
        *pcVar4 = cVar2;
      }
    }
    cVar2 = param_1[1];
    param_1 = param_1 + 1;
    pcVar4 = pcVar3;
    if (cVar2 == '\0') goto LAB_0001af7a;
    uVar5 = (int)param_1 >> 0x1f;
    uVar1 = (int)pcVar3 >> 0x1f;
    bVar6 = uVar1 <= uVar5;
    if (uVar5 == uVar1) {
      bVar6 = pcVar3 <= param_1;
    }
    if (!bVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.cc"
                   ,0x68,"((s)) >= ((z))",cVar2,param_1,uVar5,pcVar3,uVar1);
    }
  } while( true );
}
