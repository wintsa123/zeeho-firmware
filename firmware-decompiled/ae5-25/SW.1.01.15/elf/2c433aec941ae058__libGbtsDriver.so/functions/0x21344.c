// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 generate_MD5_license、sprintf、strlen、memcmp、driver_get_log_level，使用字符串 "%02x"，并访问全局量 DAT_00131548，根据条件分支处理。
// 名称：FUN_00021344
// 地址：0x21344
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00021344(void)

{
  size_t sVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  char *pcStack00000004;
  undefined4 uStack00000010;
  undefined4 in_stack_00000014;
  int iStack00000018;
  int iStack0000001c;
  int iStack00000020;
  int iStack00000024;
  int iStack00000028;
  int iStack0000002c;
  undefined1 uStack0000010c;
  int iStack00000110;
  int iStack00000114;
  int iStack00000118;
  int iStack0000011c;
  int iStack00000120;
  int iStack00000124;
  int iStack00000128;
  int iStack0000012c;
  int iStack00000130;

  while( true ) {
    pcStack00000004 = *(char **)(unaff_r5 + 0x660);
    iStack00000018 = unaff_r4;
    iStack0000001c = unaff_r4;
    iStack00000020 = unaff_r4;
    iStack00000024 = unaff_r4;
    iStack00000028 = unaff_r4;
    iStack0000002c = unaff_r4;
    _uStack0000010c = unaff_r4;
    iStack00000110 = unaff_r4;
    iStack00000114 = unaff_r4;
    iStack00000118 = unaff_r4;
    iStack0000011c = unaff_r4;
    iStack00000120 = unaff_r4;
    iStack00000124 = unaff_r4;
    iStack00000128 = unaff_r4;
    iStack0000012c = unaff_r4;
    iStack00000130 = unaff_r4;
    generate_MD5_license(&DAT_00131548,&DAT_00132b38);
    for (; unaff_r4 < 0x10; unaff_r4 = unaff_r4 + 1) {
      sprintf(&uStack0000010c + unaff_r4 * 2,"%02x",(uint)*(byte *)((int)&uStack00000010 + unaff_r4)
             );
    }
    pcStack00000004 = *(char **)(unaff_r5 + 0x610);
    sVar1 = strlen(pcStack00000004);
    iVar2 = memcmp(&uStack0000010c,pcStack00000004,sVar1);
    if (iVar2 != 0) {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf((FILE *)**(undefined4 **)(unaff_r5 + 0x664),"[GOC-E] auth license err1%s","\n");
      }
      driver_send_register(2);
      return 0;
    }
    pcStack00000004 = *(char **)(unaff_r5 + 0x628);
    iVar2 = FUN_0001bb74(*(undefined4 *)(unaff_r5 + 0x608),*(undefined4 *)(unaff_r5 + 0x660),
                         pcStack00000004,&DAT_00132b38);
    if (iVar2 < 0) {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf((FILE *)**(undefined4 **)(unaff_r5 + 0x664),"[GOC-E] goc connect err%s","\n");
      }
      sleep(5);
    }
    else {
      if (iVar2 == 0 || 1 < iVar2) {
        iVar2 = driver_get_log_level();
        if (0 < iVar2) {
          fprintf((FILE *)**(undefined4 **)(unaff_r5 + 0x664),"[GOC-E] goc auth err%s","\n");
        }
        driver_send_register(4);
        return 0;
      }
      pcStack00000004 = *(char **)(unaff_r5 + 0x610);
      sVar1 = strlen(pcStack00000004);
      save_server_database(pcStack00000004,sVar1);
      unaff_r6 = 0;
    }
    while( true ) {
      if (unaff_r6 == 0) {
        DAT_001316b0 = 1;
        FUN_00019628();
        iVar2 = driver_get_log_level();
        if (0 < iVar2) {
          fprintf((FILE *)**(undefined4 **)(unaff_r5 + 0x664),"[GOC-E] over....%s","\n");
        }
        driver_send_register(0);
        return 0x1a;
      }
      pcStack00000004 = *(char **)(unaff_r5 + 0x660);
      iVar2 = FUN_0001b814(pcStack00000004,&DAT_00131548,&DAT_00132b38);
      if (0 < iVar2) break;
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf((FILE *)**(undefined4 **)(unaff_r5 + 0x664),"[GOC-E] get license err%s","\n");
      }
      sleep(10);
    }
    if (((**(char **)(unaff_r5 + 0x598) == '\0') || (**(char **)(unaff_r5 + 0x610) == '\0')) ||
       (**(char **)(unaff_r5 + 0x608) == '\0')) break;
    if (**(char **)(unaff_r5 + 0x598) == '2') {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf((FILE *)**(undefined4 **)(unaff_r5 + 0x664),"[GOC-E] current devices server err%s",
                "\n");
      }
      driver_send_register(2);
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf((FILE *)**(undefined4 **)(unaff_r5 + 0x664),"[GOC-E] bt auth err%s","\n");
      }
      return 0;
    }
    unaff_r4 = 0;
    uStack00000010 = 0;
    in_stack_00000014 = 0;
  }
  iVar2 = driver_get_log_level();
  if (0 < iVar2) {
    fprintf((FILE *)**(undefined4 **)(unaff_r5 + 0x664),"[GOC-E] current devices err1%s","\n");
  }
  driver_send_register(4);
  return 0;
}
