// 功能：内嵌驱动 0x1472c，向已保存的串口描述符写指定长度，实际写入量不符时按日志级别记录差异。
// 名称：FUN_00335c4a
// 地址：0x335c4a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x2472c。
void FUN_00335c4a(void *param_1,size_t param_2)

{
  size_t param3;
  int iVar1;

  param3 = write(DAT_00131288,param_1,param_2);
  if ((param3 != param_2) && (iVar1 = driver_get_log_level(), 0 < iVar1)) {
    fprintf(stderr,"[GOC-E] towrite : %d,written:%d\n%s",param_2,param3,"");
  }
  return;
}
