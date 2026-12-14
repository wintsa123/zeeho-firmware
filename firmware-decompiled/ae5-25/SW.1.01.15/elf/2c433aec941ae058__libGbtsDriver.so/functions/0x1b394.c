// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 access、open、driver_get_log_level、fprintf、write，使用字符串 "[GOC-E] create file error %s"，并访问全局量 DAT_001315b4，根据条件分支处理。
// 名称：FUN_0001b394
// 地址：0x1b394
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0001b394(void)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];

  iVar1 = access((char *)&DAT_001315b4,0);
  if (iVar1 == 0) {
    iVar1 = open((char *)&DAT_001315b4,2);
    if (iVar1 == -1) {
      iVar1 = driver_get_log_level();
      if (0 < iVar1) {
        fprintf(stderr,"[GOC-E] create file error\n%s","");
      }
    }
    else {
      local_14[0] = 0xfffa1234;
      local_18 = 0;
      local_1c = 0xfafd4567;
      write(iVar1,local_14,4);
      write(iVar1,&local_18,4);
      write(iVar1,&local_1c,4);
      close(iVar1);
    }
  }
  else {
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] file not access%s","\n");
    }
  }
  return;
}
