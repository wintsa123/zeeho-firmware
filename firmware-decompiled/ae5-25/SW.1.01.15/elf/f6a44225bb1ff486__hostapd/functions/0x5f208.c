// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、FUN_00063748、FUN_000337a0、FUN_0005f19c、FUN_00064004，使用字符串 "DPP: Failed to parse own netAccessKey"，并访问全局量 LAB_0005f252，根据条件分支处理。
// 名称：FUN_0005f208
// 地址：0x5f208
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0005f208(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 *param_9)

{
  EVP_PKEY *pkey;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  EVP_PKEY *pkey_00;
  undefined4 *local_78;
  undefined4 *puStack_74;
  undefined4 local_70;
  undefined8 local_6c;
  undefined1 auStack_64 [68];

  memset(param_1,0,0x58);
  local_6c = 0;
  if (param_9 != (undefined4 *)0x0) {
    *param_9 = 0;
  }
  pkey = (EVP_PKEY *)FUN_00063748(&puStack_74,param_3,param_4);
  if (pkey == (EVP_PKEY *)0x0) {
    FUN_000337a0(5,"DPP: Failed to parse own netAccessKey");
    pkey_00 = (EVP_PKEY *)0x0;
    iVar2 = 0;
    iVar1 = 0;
LAB_0005f252:
    iVar6 = 0xff;
  }
  else {
    iVar1 = FUN_0005f19c(param_2);
    if (iVar1 == 0) {
      pkey_00 = (EVP_PKEY *)0x0;
      iVar2 = 0;
      goto LAB_0005f252;
    }
    iVar6 = FUN_00064004(&local_6c,param_5,param_6,param_7,param_8);
    if (iVar6 == 0) {
      iVar2 = FUN_00078802((void *)local_6c,local_6c._4_4_);
      if (iVar2 == 0) {
        pcVar5 = "DPP: JSON parsing of connector failed";
LAB_0005f28a:
        pkey_00 = (EVP_PKEY *)0x0;
        FUN_000337a0(2,pcVar5);
      }
      else {
        iVar3 = FUN_0005f03c(iVar1,iVar2,0);
        if (iVar3 == 0) {
          FUN_000337a0(2,
                       "DPP: Peer connector does not include compatible group netrole with own connector"
                      );
          iVar6 = 8;
          pkey_00 = (EVP_PKEY *)0x0;
          goto LAB_0005f2ae;
        }
        piVar4 = (int *)FUN_00078d70(iVar2,"expiry");
        if ((piVar4 == (int *)0x0) || (*piVar4 != 3)) {
          FUN_000337a0(2,"DPP: No expiry string found - connector does not expire");
        }
        else {
          FUN_000337a0(2,"DPP: expiry = %s",piVar4[3]);
          iVar3 = FUN_0005d1f8(piVar4[3],param_9);
          if (iVar3 != 0) {
            pcVar5 = "DPP: Connector (netAccessKey) has expired";
            goto LAB_0005f28a;
          }
        }
        piVar4 = (int *)FUN_00078d70(iVar2,"netAccessKey");
        if ((piVar4 == (int *)0x0) || (*piVar4 != 1)) {
          pcVar5 = "DPP: No netAccessKey object found";
          goto LAB_0005f28a;
        }
        pkey_00 = (EVP_PKEY *)FUN_0005d0b8(piVar4,&local_78);
        if (pkey_00 != (EVP_PKEY *)0x0) {
          FUN_00063518("DPP: Received netAccessKey",pkey_00);
          if (puStack_74 == local_78) {
            iVar3 = FUN_00063988(pkey,pkey_00,auStack_64,&local_70);
            if (-1 < iVar3) {
              FUN_0003380c(2,"DPP: ECDH shared secret (N.x)",auStack_64,local_70);
              iVar3 = FUN_00064594(auStack_64,local_70,(int)param_1 + 0x10,local_78[1]);
              if (iVar3 < 0) {
                pcVar5 = "DPP: Failed to derive PMK";
              }
              else {
                *(undefined4 *)((int)param_1 + 0x50) = local_78[1];
                iVar3 = FUN_00064614(local_78,pkey,pkey_00,param_1);
                if (-1 < iVar3) goto LAB_0005f2b8;
                pcVar5 = "DPP: Failed to derive PMKID";
              }
              FUN_000337a0(5,pcVar5);
            }
            goto LAB_0005f252;
          }
          FUN_000337a0(2,"DPP: Mismatching netAccessKey curves (%s != %s)",*puStack_74,*local_78);
        }
      }
      iVar6 = 7;
    }
    else {
      pkey_00 = (EVP_PKEY *)0x0;
      iVar2 = 0;
    }
  }
LAB_0005f2ae:
  memset(param_1,0,0x58);
LAB_0005f2b8:
  memset(auStack_64,0,0x42);
  free((void *)local_6c);
  EVP_PKEY_free(pkey);
  FUN_00033dac(0);
  EVP_PKEY_free(pkey_00);
  FUN_000787d8(iVar2);
  FUN_000787d8(iVar1);
  return iVar6;
}
