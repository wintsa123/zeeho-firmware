// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 unlink、FUN_00019628、driver_get_log_level、fprintf、driver_send_register，使用字符串 "[GOC-E] over....%s"，并访问全局量 DAT_001316b0，根据条件分支处理。
// 名称：FUN_00020000
// 地址：0x20000
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00020000(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  char *pcVar5;
  int unaff_r4;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 uStack00000114;
  undefined4 in_stack_00000118;
  undefined4 in_stack_0000011c;
  undefined4 in_stack_00000120;
  undefined4 in_stack_00000124;
  undefined4 in_stack_00000128;
  undefined4 in_stack_0000012c;
  undefined4 in_stack_00000130;
  undefined4 in_stack_00000134;
  undefined4 in_stack_00000138;

  DAT_001316b0 = param_3;
  if ((char)uStack00000114 != '\0') {
    unlink((char *)&uStack00000114);
  }
  if (DAT_00131478 != '\0') {
    unlink(&DAT_00131478);
  }
  bVar1 = true;
  while( true ) {
    while( true ) {
      if (!bVar1) {
        DAT_001316b0 = 1;
        FUN_00019628();
        if (DAT_00131478 != '\0') {
          unlink(&DAT_00131478);
        }
        iVar4 = driver_get_log_level();
        if (0 < iVar4) {
          fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),"[GOC-E] over....%s","\n");
        }
        driver_send_register(0);
        return 0;
      }
      iVar4 = FUN_0001b814(*(undefined4 *)(unaff_r4 + 0x660),&DAT_00131548,&DAT_00132b38);
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),"[GOC-E] l resault:%d%s",iVar4,"\n");
      }
      FUN_0001998c(iVar4);
      if (0 < iVar4) break;
      iVar4 = driver_get_log_level();
      if (0 < iVar4) {
        fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),"[GOC-E] get license err%s","\n");
      }
      sleep(10);
    }
    if (((**(char **)(unaff_r4 + 0x598) == '\0') || (**(char **)(unaff_r4 + 0x610) == '\0')) ||
       (**(char **)(unaff_r4 + 0x608) == '\0')) {
      iVar4 = driver_get_log_level();
      if (0 < iVar4) {
        fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),
                "[GOC-E] current devices err1:%s,%s,%s%s",*(char **)(unaff_r4 + 0x598),
                *(char **)(unaff_r4 + 0x610),*(char **)(unaff_r4 + 0x608),"\n");
      }
      if (DAT_00131478 != '\0') {
        unlink(&DAT_00131478);
      }
      do {
        driver_send_register(4);
        sleep(10);
      } while( true );
    }
    if (**(char **)(unaff_r4 + 0x598) == '2') {
      iVar4 = driver_get_log_level();
      if (0 < iVar4) {
        fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),"[GOC-E] current devices server err%s",
                "\n");
      }
      if (DAT_00131478 != '\0') {
        unlink(&DAT_00131478);
      }
      do {
        driver_send_register(2);
        iVar4 = driver_get_log_level();
        if (0 < iVar4) {
          fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),"[GOC-E] bt auth err%s","\n");
        }
        sleep(10);
      } while( true );
    }
    uStack00000018 = 0;
    in_stack_0000001c = 0;
    in_stack_00000020 = 0;
    in_stack_00000024 = 0;
    in_stack_00000028 = 0;
    in_stack_0000002c = 0;
    in_stack_00000030 = 0;
    in_stack_00000034 = 0;
    uStack00000114 = 0;
    in_stack_00000118 = 0;
    in_stack_0000011c = 0;
    in_stack_00000120 = 0;
    in_stack_00000124 = 0;
    in_stack_00000128 = 0;
    in_stack_0000012c = 0;
    in_stack_00000130 = 0;
    in_stack_00000134 = 0;
    in_stack_00000138 = 0;
    generate_MD5_license(&DAT_00131548,&DAT_00132b38);
    for (iVar4 = 0; iVar4 < 0x10; iVar4 = iVar4 + 1) {
      sprintf((char *)((int)&uStack00000114 + iVar4 * 2),"%02x",
              (uint)*(byte *)((int)&uStack00000018 + iVar4));
    }
    pcVar5 = *(char **)(unaff_r4 + 0x610);
    sVar3 = strlen(pcVar5);
    iVar4 = memcmp(&uStack00000114,pcVar5,sVar3);
    if (iVar4 != 0) break;
    iVar4 = FUN_0001bb74(*(undefined4 *)(unaff_r4 + 0x608),*(undefined4 *)(unaff_r4 + 0x660),
                         *(undefined4 *)(unaff_r4 + 0x628),&DAT_00132b38);
    FUN_0001998c();
    if (iVar4 < 0) {
      iVar4 = driver_get_log_level();
      if (0 < iVar4) {
        fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),"[GOC-E] goc connect err%s","\n");
      }
      sleep(5);
    }
    else {
      if (iVar4 == 0 || 1 < iVar4) {
        iVar4 = driver_get_log_level();
        if (0 < iVar4) {
          fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),"[GOC-E] goc auth err%s","\n");
        }
        driver_send_register(4);
        return 0;
      }
      pcVar5 = *(char **)(unaff_r4 + 0x610);
      sVar3 = strlen(pcVar5);
      save_server_database(pcVar5,sVar3);
      bVar1 = false;
    }
  }
  iVar4 = driver_get_log_level();
  if (0 < iVar4) {
    fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),"[GOC-E] license err1 .%s","\n");
  }
  driver_send_register(2);
  return 0;
}
