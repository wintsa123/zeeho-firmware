// 功能：内嵌驱动 0xcf20 driver_set_databasepath，从传入目录生成数据库文件路径，另外保存去除末尾斜线后的目录副本。
// 名称：FUN_0032e43e
// 地址：0x32e43e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x1cf20。
void FUN_0032e43e(char *param_1)

{
  int iVar1;
  size_t sVar2;

  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] set path:%s %s%s",param_1,"Aug  9 2022","\n");
  }
  memset(&DAT_001315b4,0,0xfa);
  memset(&DAT_00132a3c,0,0xfa);
  sprintf((char *)&DAT_001315b4,"%s/%s",param_1,".goc_database");
  strcpy((char *)&DAT_00132a3c,param_1);
  sVar2 = strlen((char *)&DAT_00132a3c);
  if ((&DAT_00132a3b)[sVar2] == '/') {
    (&DAT_00132a3b)[sVar2] = 0;
  }
  return;
}
