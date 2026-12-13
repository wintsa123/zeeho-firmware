// 功能：功能未能确认；可见对 OPENSSL_gmtime、ERR_put_error 的调用。
// 名称：FUN_0020da30
// 地址：0x20da30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_GENERALIZEDTIME * FUN_0020da30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  ASN1_GENERALIZEDTIME *pAVar2;
  ASN1_UTCTIME *pAVar3;
  int iVar4;
  int offset_day;
  long offset_sec;
  code *unaff_r7;
  undefined8 uVar5;
  time_t atStack_60 [2];
  undefined1 auStack_58 [48];

  uVar5 = (*unaff_r7)(param_1,param_3);
  atStack_60[0] = (time_t)((ulonglong)uVar5 >> 0x20);
  iVar1 = OPENSSL_gmtime(atStack_60,auStack_58);
  if (iVar1 == 0) {
    ERR_put_error(0xd,0xd9,0xad,"a_time.c",0x73);
    pAVar2 = (ASN1_GENERALIZEDTIME *)0x0;
  }
  else if ((offset_day == 0 && offset_sec == 0) ||
          (iVar4 = OPENSSL_gmtime_adj(iVar1,offset_day,offset_sec), iVar4 != 0)) {
    if (*(int *)(iVar1 + 0x14) - 0x32U < 100) {
      pAVar3 = ASN1_UTCTIME_adj((ASN1_GENERALIZEDTIME *)uVar5,atStack_60[0],offset_day,offset_sec);
      return pAVar3;
    }
    pAVar2 = ASN1_GENERALIZEDTIME_adj
                       ((ASN1_GENERALIZEDTIME *)uVar5,atStack_60[0],offset_day,offset_sec);
  }
  else {
    pAVar2 = (ASN1_GENERALIZEDTIME *)0x0;
  }
  return pAVar2;
}
