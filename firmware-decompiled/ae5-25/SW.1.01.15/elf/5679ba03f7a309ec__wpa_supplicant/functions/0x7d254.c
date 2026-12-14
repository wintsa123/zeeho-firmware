// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strstr、strlen、FUN_000c076c、FUN_000204c8，使用字符串 "<Base64>"，根据条件分支处理，返回处理结果。
// 名称：FUN_0007d254
// 地址：0x7d254
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0007d254(char *param_1,undefined4 param_2)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;

  pcVar1 = strstr(param_1,"<Base64>");
  iVar4 = 0;
  if (pcVar1 != (char *)0x0) {
    pcVar1 = pcVar1 + 8;
    pcVar2 = strstr(pcVar1,"</Base64>");
    iVar4 = 0;
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
      sVar3 = strlen(pcVar1);
      iVar4 = FUN_000c076c(pcVar1,sVar3,param_2);
      *pcVar2 = '<';
      if (iVar4 == 0) {
        FUN_000204c8(2,"TNC: Failed to decode Base64 data");
      }
    }
  }
  return iVar4;
}
