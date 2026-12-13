// 功能：功能未能确认；可见对 aws_logger_get、s2n_disable_atexit 的调用。
// 名称：aws_tls_init_static_state
// 地址：0x4686f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_tls_init_static_state(void)

{
  FILE *param0;
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *param3;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x404), 3 < uVar2)) {
    (**(code **)*piVar1)(piVar1,4,0x404,"static: Initializing TLS using s2n.");
  }
  iVar3 = s2n_disable_atexit();
  if (iVar3 == 0) {
    DAT_00689724 = '\0';
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x404), 4 < uVar2)) {
      (**(code **)*piVar1)(piVar1,5,0x404,"static: s2n is already initialized");
    }
    DAT_00689724 = '\x01';
  }
  if (DAT_00689724 != '\x01') {
    setenv("S2N_DONT_MLOCK","1",1);
    iVar3 = s2n_init();
    param0 = stderr;
    if (iVar3 != 0) {
      piVar1 = (int *)__tls_get_addr(&PTR_00671040);
      iVar3 = *piVar1;
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      param3 = (char *)s2n_strerror(*puVar4,&DAT_005c2990);
      fprintf(param0,"s2n_init() failed: %d (%s)\n",iVar3,param3);
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("0 && \"s2n_init() failed\"",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/s2n/s2n_tls_channel_handler.c"
                       ,0xcb);
    }
  }
  DAT_0068971c = aws_determine_default_pki_dir();
  DAT_00689720 = aws_determine_default_pki_ca_file();
  if ((DAT_0068971c == 0) && (DAT_00689720 == 0)) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x404), 2 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,3,0x404,
                 "Default TLS trust store not found on this system. TLS connections will fail unless trusted CA certificates are installed, or \"override default trust store\" is used while creating the TLS context."
                );
    }
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x404), 4 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,5,0x404,
                 "ctx: Based on OS, we detected the default PKI path as %s, and ca file as %s",
                 DAT_0068971c,DAT_00689720);
    }
  }
  return;
}
