// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000204c8、read、SSL_get_ex_data、write、SSL_alert_type_string_long，使用字符串 "SSL: (where=0x%x ret=0x%x)"，根据条件分支处理。
// 名称：FUN_000aca30
// 地址：0xaca30
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000aca30(SSL *param_1,uint param_2,int param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  uint local_60;
  char *local_5c;
  char *local_58;

  FUN_000204c8(2,"SSL: (where=0x%x ret=0x%x)",param_2,param_3);
  if ((int)(param_2 << 0x13) < 0) {
    pcVar4 = "SSL_connect";
  }
  else {
    pcVar4 = "SSL_accept";
    if ((param_2 & 0x2000) == 0) {
      pcVar4 = "undefined";
    }
  }
  if ((param_2 & 1) == 0) {
    if ((int)(param_2 << 0x11) < 0) {
      pcVar4 = "read (remote end reported an error)";
      puVar2 = SSL_get_ex_data(param_1,0);
      param_2 = param_2 & 4;
      if (param_2 == 0) {
        pcVar4 = "write (local SSL3 detected an error)";
      }
      pcVar1 = SSL_alert_type_string_long(param_3);
      pcVar3 = SSL_alert_desc_string_long(param_3);
      FUN_000204c8(3,"SSL: SSL3 alert: %s:%s:%s",pcVar4,pcVar1,pcVar3);
      if (param_3 >> 8 == 2) {
        if (param_2 == 0) {
          puVar2[0xe] = puVar2[0xe] + 1;
        }
        else {
          puVar2[0xd] = puVar2[0xd] + 1;
        }
      }
      piVar5 = (int *)*puVar2;
      if (*piVar5 != 0) {
        memset(&local_5c,0,0x44);
        local_60 = (uint)(param_2 == 0);
        local_5c = SSL_alert_type_string_long(param_3);
        local_58 = SSL_alert_desc_string_long(param_3);
        (*(code *)*piVar5)(piVar5[1],3,&local_60);
      }
    }
    else if (((int)(param_2 << 0x1e) < 0) && (param_3 < 1)) {
      if (param_3 == 0) {
        pcVar1 = "failed";
      }
      else {
        pcVar1 = "error";
      }
      pcVar3 = SSL_state_string_long(param_1);
      FUN_000204c8(2,"SSL: %s:%s in %s",pcVar4,pcVar1,pcVar3);
    }
  }
  else {
    pcVar1 = SSL_state_string_long(param_1);
    FUN_000204c8(2,"SSL: %s:%s",pcVar4,pcVar1);
  }
  return;
}
