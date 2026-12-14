// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00096898、strcmp、av_log、av_base64_decode、av_aes_alloc，使用字符串 "AES_CM_128_HMAC_SHA1_80"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000968b4
// 地址：0x968b4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000968b4(int *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  int iStack_28;
  undefined2 local_24;

  FUN_00096898();
  iVar1 = strcmp(param_2,"AES_CM_128_HMAC_SHA1_80");
  if ((iVar1 == 0) || (iVar1 = strcmp(param_2,"SRTP_AES128_CM_HMAC_SHA1_80"), iVar1 == 0)) {
    param_1[2] = 10;
    param_1[3] = 10;
  }
  else {
    iVar1 = strcmp(param_2,"AES_CM_128_HMAC_SHA1_32");
    if (iVar1 == 0) {
      param_1[2] = 4;
      param_1[3] = 4;
    }
    else {
      iVar1 = strcmp(param_2,"SRTP_AES128_CM_HMAC_SHA1_32");
      if (iVar1 != 0) {
        av_log(0,0x18,"SRTP Crypto suite %s not supported\n",param_2);
        return 0xffffffea;
      }
      param_1[2] = 4;
      param_1[3] = 10;
    }
  }
  iVar1 = av_base64_decode(&local_40,param_3,0x1e);
  if (iVar1 == 0x1e) {
    iVar1 = av_aes_alloc();
    *param_1 = iVar1;
    iVar1 = av_hmac_alloc(1);
    param_1[1] = iVar1;
    if (*param_1 == 0 || iVar1 == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      piVar3 = param_1 + 8;
      param_1[4] = local_40;
      param_1[5] = iStack_3c;
      param_1[6] = iStack_38;
      param_1[7] = iStack_34;
      param_1[8] = local_30;
      param_1[9] = iStack_2c;
      param_1[10] = iStack_28;
      *(undefined2 *)(param_1 + 0xb) = local_24;
      av_aes_init(*param_1,param_1 + 4,0x80,0);
      FUN_000967e0(*param_1,piVar3,0,(int)param_1 + 0x2e,0x10);
      FUN_000967e0(*param_1,piVar3,2,(int)param_1 + 0x4e,0xe);
      FUN_000967e0(*param_1,piVar3,1,(int)param_1 + 0x6a,0x14);
      FUN_000967e0(*param_1,piVar3,3,(int)param_1 + 0x3e,0x10);
      FUN_000967e0(*param_1,piVar3,5,param_1 + 0x17,0xe);
      FUN_000967e0(*param_1,piVar3,4,(int)param_1 + 0x7e,0x14);
      uVar2 = 0;
    }
  }
  else {
    av_log(0,0x18,"Incorrect amount of SRTP params\n");
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
