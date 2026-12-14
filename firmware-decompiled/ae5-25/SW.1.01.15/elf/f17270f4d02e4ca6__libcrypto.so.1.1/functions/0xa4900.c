// 功能：实现 SCT_validate：检查条件或比较数据并返回判断结果；调用 CTLOG_STORE_get0_log_by_id、FUN_000a4a34、CTLOG_get0_public_key、X509_PUBKEY_set、FUN_000a4d60，操作全局量 LAB_000a497e、LAB_000a494a，根据条件分支处理，返回处理结果。
// 名称：SCT_validate
// 地址：0xa4900
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint SCT_validate(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  EVP_PKEY *pEVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  X509_PUBKEY *local_20;
  X509_PUBKEY *local_1c;

  local_20 = (X509_PUBKEY *)0x0;
  local_1c = (X509_PUBKEY *)0x0;
  if (*param_1 != 0) {
    param_1[0xf] = 5;
    return 0;
  }
  iVar1 = CTLOG_STORE_get0_log_by_id(param_2[2],param_1[3],param_1[4]);
  if (iVar1 == 0) {
    param_1[0xf] = 1;
    return 0;
  }
  iVar2 = FUN_000a4a34();
  if (iVar2 != 0) {
    pEVar3 = (EVP_PKEY *)CTLOG_get0_public_key(iVar1);
    iVar1 = X509_PUBKEY_set(&local_1c,pEVar3);
    if ((iVar1 == 1) && (iVar1 = FUN_000a4d60(iVar2,local_1c), iVar1 == 1)) {
      uVar7 = SCT_get_log_entry_type(param_1);
      uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar6 = 0;
      if ((int)uVar7 == 1) {
        if (param_2[1] != 0) {
          pEVar3 = (EVP_PKEY *)X509_get0_pubkey();
          iVar1 = X509_PUBKEY_set(&local_20,pEVar3);
          if (iVar1 == 1) {
            uVar7 = FUN_000a4ca0(iVar2,local_20);
            uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
            if ((int)uVar7 == 1) goto LAB_000a497e;
          }
          goto LAB_000a494a;
        }
      }
      else {
LAB_000a497e:
        FUN_000a4e34(iVar2,uVar4,param_2[4],param_2[5]);
        iVar1 = FUN_000a4ab8(iVar2,*param_2,0);
        if (iVar1 == 1) {
          iVar1 = FUN_000a4e3c(iVar2,param_1);
          if (iVar1 == 1) {
            iVar5 = 2;
          }
          else {
            iVar5 = 3;
          }
          uVar6 = (uint)(iVar1 == 1);
          param_1[0xf] = iVar5;
          goto LAB_000a494e;
        }
      }
      param_1[0xf] = 4;
      goto LAB_000a494e;
    }
  }
LAB_000a494a:
  uVar6 = 0xffffffff;
LAB_000a494e:
  X509_PUBKEY_free(local_20);
  X509_PUBKEY_free(local_1c);
  FUN_000a4a6c(iVar2);
  return uVar6;
}
