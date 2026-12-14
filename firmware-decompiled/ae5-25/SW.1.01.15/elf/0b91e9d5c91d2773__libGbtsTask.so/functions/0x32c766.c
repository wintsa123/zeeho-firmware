// 功能：内嵌驱动 0xb248，查找返回文本中的 customer_result 字段，空输入或字段缺失时返回 −6。
// 名称：FUN_0032c766
// 地址：0x32c766
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x1b248。
undefined4 FUN_0032c766(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;

  if (param_1 == (char *)0x0) {
    return 0xfffffffa;
  }
  if (*param_1 == '\0') {
    return 0xfffffffa;
  }
  pcVar2 = strstr(param_1,"\"customer_result\":");
  if (pcVar2 == (char *)0x0) {
    return 0xfffffffa;
  }
  cVar1 = pcVar2[0x12];
  if (cVar1 == ',') {
    iVar3 = driver_get_log_level();
    if (iVar3 < 1) {
      return 0xfffffffa;
    }
    fprintf(stderr,"[GOC-E] not forbidden value%s","\n");
    return 0xfffffffa;
  }
  if (cVar1 == '1') {
    return 1;
  }
  if (cVar1 == '0') {
    return 2;
  }
  if (cVar1 == '5') {
    return 5;
  }
  return 0;
}
