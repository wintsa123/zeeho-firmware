// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fopen、fgets、FUN_00017ae4、fclose，操作全局量 LAB_00017bb4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017b7c
// 地址：0x17b7c
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_00017b7c(char *param_1)

{
  char cVar1;
  FILE *__stream;
  char *pcVar2;
  char *pcVar3;
  char local_1010 [4100];

  __stream = fopen(param_1,"r");
  if (__stream != (FILE *)0x0) {
    while (pcVar2 = fgets(local_1010,0x1000,__stream), pcVar2 != (char *)0x0) {
      pcVar2 = local_1010;
      do {
        pcVar3 = pcVar2;
        cVar1 = *pcVar3;
        if (cVar1 == '\0') goto LAB_00017bb4;
      } while ((cVar1 != '\r') && (pcVar2 = pcVar3 + 1, cVar1 != '\n'));
      *pcVar3 = '\0';
LAB_00017bb4:
      FUN_00017ae4(local_1010);
    }
    fclose(__stream);
  }
  return;
}
