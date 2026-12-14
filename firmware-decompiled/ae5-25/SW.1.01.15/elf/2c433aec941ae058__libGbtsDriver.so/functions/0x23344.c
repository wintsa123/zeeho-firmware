// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、get_goc_random、write、driver_get_log_level、close，使用字符串 "[GOC-E] toaddr file write : %d,written:%d %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023344
// 地址：0x23344
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00023344(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined1 *unaff_r6;
  undefined4 uStack0000000c;

  fprintf((FILE *)*param_4,(char *)(FUN_00023344 + param_2 + 4));
  uStack0000000c = get_goc_random();
  sVar1 = write(unaff_r4,&uStack0000000c,4);
  if ((sVar1 != 4) && (iVar2 = driver_get_log_level(), 0 < iVar2)) {
    fprintf((FILE *)**(undefined4 **)(unaff_r5 + 0x664),
            "[GOC-E] toaddr file write : %d,written:%d\n%s",4,sVar1,"");
  }
  close(unaff_r4);
  usleep(10);
  iVar2 = open("/data/.goc_addr",0);
  if (iVar2 == -1) {
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf((FILE *)**(undefined4 **)(unaff_r5 + 0x664),"[GOC-E] open addr file err7%s","\n");
    }
  }
  else {
    sVar1 = read(iVar2,&uStack0000000c,4);
    if (sVar1 == 4) {
      *unaff_r6 = 0;
      unaff_r6[1] = (char)uStack0000000c;
      unaff_r6[4] = (char)((uint)uStack0000000c >> 8);
      unaff_r6[3] = (char)((uint)uStack0000000c >> 0x10);
      unaff_r6[2] = (char)((uint)uStack0000000c >> 0x18);
      unaff_r6[5] = 0;
      unaff_r6[6] = 0xd;
      unaff_r6[7] = 0;
      close(iVar2);
    }
    else {
      iVar3 = driver_get_log_level();
      if (0 < iVar3) {
        fprintf((FILE *)**(undefined4 **)(unaff_r5 + 0x664),"[GOC-E] read addr file error%s","\n");
      }
      close(iVar2);
    }
  }
  return;
}
