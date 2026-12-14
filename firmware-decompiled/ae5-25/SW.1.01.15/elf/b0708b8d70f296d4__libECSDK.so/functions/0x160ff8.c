// 功能：实现 mDNS_RenameAndReregisterService：处理相关业务逻辑；调用 DeconstructServiceName、IncrementLabelSuffix、SameDomainName、debugf_、service，使用字符串 "%##s service (domain %##s) renamed from "%#s"…"，并访问全局量 DAT_002bc90c，根据条件分支处理。
// 名称：mDNS_RenameAndReregisterService
// 地址：0x160ff8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_RenameAndReregisterService(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 local_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];

  iVar3 = 0;
  if (*(char *)(param_2 + 0x1cd) == '\0') {
    iVar3 = param_2[0x1c5] + 10;
  }
  piVar2 = (int *)param_2[3];
  DeconstructServiceName(param_2[0x1c4],&local_2a8,auStack_228,auStack_128);
  if (param_3 == (undefined4 *)0x0) {
    param_3 = &local_268;
    local_268 = local_2a8;
    uStack_264 = uStack_2a4;
    uStack_260 = uStack_2a0;
    uStack_25c = uStack_29c;
    local_258 = local_298;
    uStack_254 = uStack_294;
    uStack_250 = uStack_290;
    uStack_24c = uStack_28c;
    local_248 = local_288;
    uStack_244 = uStack_284;
    uStack_240 = uStack_280;
    uStack_23c = uStack_27c;
    local_238 = local_278;
    uStack_234 = uStack_274;
    uStack_230 = uStack_270;
    uStack_22c = uStack_26c;
    IncrementLabelSuffix(param_3,1);
  }
  iVar1 = SameDomainName(auStack_128,&DAT_002bc90c);
  if (iVar1 == 0) {
    debugf_("%##s service (domain %##s) renamed from \"%#s\" to \"%#s\"",auStack_228,auStack_128,
            &local_2a8,param_3);
  }
  else {
    debugf_("%##s service renamed from \"%#s\" to \"%#s\"",auStack_228,&local_2a8,param_3);
  }
  iVar3 = mDNS_RegisterService
                    (param_1,param_2,param_3,auStack_228,auStack_128,iVar3,
                     *(undefined2 *)(param_2[0x1c5] + 8),param_2[0x2a0] + 4,
                     *(undefined2 *)(param_2 + 0x29b),param_2[5],param_2[4],param_2[0xe8],*param_2,
                     param_2[1],0);
  if (piVar2 != (int *)0x0 && iVar3 == 0) {
    do {
      piVar4 = (int *)*piVar2;
      iVar3 = mDNS_AddRecordToService(param_1,param_2,piVar2,piVar2[0xb],piVar2[5],0);
      piVar2 = piVar4;
    } while (iVar3 == 0 && piVar4 != (int *)0x0);
  }
  return;
}
