// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "IDENTITY"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000d4e44
// 地址：0xd4e44
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_000d4e44(undefined4 param_1,int param_2,int *param_3)

{
  char *pcVar1;

  *param_3 = param_2;
  switch(param_1) {
  case 1:
    pcVar1 = "IDENTITY";
    *param_3 = (int)"Identity";
    break;
  case 2:
    pcVar1 = "PASSWORD";
    *param_3 = (int)"Password";
    break;
  case 3:
    pcVar1 = "NEW_PASSWORD";
    *param_3 = (int)"New Password";
    break;
  case 4:
    pcVar1 = "PIN";
    *param_3 = (int)"PIN";
    break;
  case 5:
    pcVar1 = "OTP";
    break;
  case 6:
    pcVar1 = "PASSPHRASE";
    *param_3 = (int)"Private key passphrase";
    break;
  case 7:
    pcVar1 = "SIM";
    break;
  case 8:
    pcVar1 = "PSK_PASSPHRASE";
    *param_3 = (int)"PSK or passphrase";
    break;
  case 9:
    pcVar1 = "EXT_CERT_CHECK";
    *param_3 = (int)"External server certificate validation";
    break;
  default:
    pcVar1 = (char *)0x0;
  }
  if (*param_3 == 0) {
    FUN_000204c8(4,"No message for request %d",param_1);
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}
