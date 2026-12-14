// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0008310c，使用字符串 "Unknown"，并访问全局量 PTR_DAT_0012a424，根据条件分支处理。
// 名称：FUN_00083ce6
// 地址：0x83ce6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083ce6(int param_1,uint param_2)

{
  char *pcVar1;

  if (param_1 == 0) {
    return;
  }
  if (param_2 < 3) {
    pcVar1 = (&PTR_DAT_0012a424)[param_2];
  }
  else {
    pcVar1 = "Unknown";
  }
  FUN_000204c8(2,"EAPOL: External notification - portControl=%s",pcVar1);
  *(uint *)(param_1 + 0x1c) = param_2;
  FUN_0008310c(param_1);
  return;
}
