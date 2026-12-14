// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、memset、driver_get_log_level、fprintf、usleep，使用字符串 "[GOC-E] no sn 8 add ro%s"，并访问全局量 DAT_00132b38，根据条件分支处理。
// 名称：FUN_0001d9a0
// 地址：0x1d9a0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001d9b2) */
/* WARNING: Removing unreachable block (ram,0x0001d9ca) */
/* WARNING: Removing unreachable block (ram,0x0001d9ce) */
/* WARNING: Removing unreachable block (ram,0x0001d9d8) */

void FUN_0001d9a0(undefined4 param_1,int param_2,size_t param_3)

{
  int iVar1;
  size_t sVar2;
  int unaff_r4;
  uint uVar3;

  memset(&DAT_00132b38,param_2,param_3);
  while ((byte)DAT_00132b38 == 0) {
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),"[GOC-E] no sn 8 add ro%s","\n");
    }
    usleep(500000);
  }
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x640),"[GOC-D] step 2%s","\n");
  }
  sVar2 = strlen((char *)&DAT_00132b38);
  if (sVar2 < 2) {
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),"[GOC-E] hardware id err%s","\n");
    }
  }
  else {
    iVar1 = driver_get_log_level();
    if (1 < iVar1) {
      fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x640),"[GOC-D] step 3%s","\n");
    }
    sVar2 = strlen((char *)&DAT_00132b38);
    if ((&DAT_00132b37)[sVar2] == '\n') {
      (&DAT_00132b37)[sVar2] = 0;
    }
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      uVar3 = (uint)(byte)DAT_00132b38;
      sVar2 = strlen((char *)&DAT_00132b38);
      fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),"[GOC-E] hardware:[%c][%s]\n%s",uVar3,
              (int)&DAT_00132b38 + (sVar2 >> 1));
    }
  }
  return;
}
