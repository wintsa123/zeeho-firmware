// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ac3a0、FUN_000204c8、FUN_00020f40、FUN_000af1e0、FUN_000ac38c，使用字符串 "SSL: eap_tls_process_input - pending tls_out …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ac5a0
// 地址：0xac5a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000ac5a0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5,int param_6,int *param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_30;
  int local_2c [5];

  *param_7 = 0;
  if ((param_2[1] == 0) || (*(int *)(param_2[1] + 4) == 0)) {
    iVar1 = FUN_000ac3a0(param_2,param_6,&local_30);
    if (iVar1 == 0) {
      if (local_30 == 0) {
        return 0xffffffff;
      }
      return 1;
    }
    if (param_2[1] != 0) {
      FUN_000204c8(3,"SSL: eap_tls_process_input - pending tls_out data even though tls_out_len = 0"
                  );
      FUN_00020f40(param_2[1]);
    }
    local_2c[0] = 0;
    uVar2 = FUN_000af1e0(param_2[10],*param_2,iVar1,local_2c);
    param_2[1] = uVar2;
    FUN_000ac38c(param_2);
    if (((local_2c[0] != 0) && (iVar1 = FUN_000aea78(param_2[10],*param_2), iVar1 != 0)) &&
       (iVar1 = FUN_000af370(param_2[10],*param_2), iVar1 == 0)) {
      if (local_2c[0] == 0) {
        uVar2 = 0;
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(local_2c[0] + 4);
        uVar2 = *(undefined4 *)(local_2c[0] + 8);
      }
      FUN_000208a8(1,"SSL: Application data",uVar2,uVar3);
      *param_7 = local_2c[0];
      return 2;
    }
    FUN_00020f40(local_2c[0]);
    iVar1 = FUN_000af2e0(param_2[10],*param_2,local_2c,0x14);
    if (iVar1 == 0) {
      FUN_000204c8(2,"SSL: Using TLS version %s",local_2c);
      iVar1 = strcmp((char *)local_2c,"TLSv1.3");
      param_2[0xc] = (uint)(iVar1 == 0);
    }
    if (param_2[1] == 0) {
      FUN_000ac458(param_2);
      return 0xffffffff;
    }
  }
  else if (*(int *)(param_6 + 4) != 0) {
    FUN_000204c8(2,"SSL: Received non-ACK when output fragments are waiting to be sent out");
    return 0xffffffff;
  }
  iVar1 = FUN_000af370(param_2[10],*param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
    if (*(int *)(param_2[1] + 4) == 0) {
      FUN_000204c8(2,"SSL: No data to be sent out");
      FUN_00020f40(param_2[1]);
      param_2[1] = 0;
      return 1;
    }
  }
  else {
    FUN_000204c8(2,"SSL: Failed - tls_out available to report error (len=%u)",
                 *(undefined4 *)(param_2[1] + 4));
    if (*(int *)(param_2[1] + 4) == 0) {
      FUN_00020f40();
      param_2[1] = 0;
      return 0xffffffff;
    }
    uVar2 = 0xffffffff;
  }
  uVar2 = FUN_000ac486(param_2,param_3,param_4,param_5,uVar2,param_7);
  return uVar2;
}
