// 功能：内嵌驱动 0xb394，检查数据库文件是否存在，成功打开后分三次写入 4 字节记录并关闭。
// 名称：FUN_0032c8b2
// 地址：0x32c8b2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x1b394。
void FUN_0032c8b2(void)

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
