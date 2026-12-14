// 功能：内嵌驱动 0x130d0，从路径中去掉扩展名及目录部分，按模块名请求卸载并返回处理状态。
// 名称：FUN_003345ee
// 地址：0x3345ee
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x230d0。
int FUN_003345ee(char *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char acStack_74 [100];

  memset(acStack_74,0,100);
  strcpy(acStack_74,param_1);
  pcVar1 = strrchr(acStack_74,0x2e);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
  }
  pcVar1 = strrchr(acStack_74,0x2f);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = acStack_74;
  }
  else {
    pcVar1 = pcVar1 + 1;
  }
  iVar3 = -1;
  iVar2 = 10;
  while ((0 < iVar2 && (iVar3 = delete_module(pcVar1,0x880), iVar3 < 0))) {
    usleep(500000);
    iVar2 = iVar2 + -1;
  }
  return iVar3;
}
