// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000204c8、strlen、FUN_000208e8、FUN_00032c9a、FUN_000208a8，使用字符串 "DPP: MAC-Responder: %02x:%02x:%02x:%02x:%02x:…"，并访问全局量 UNK_000fb63c，按多分支选择处理路径。
// 名称：FUN_00034130
// 地址：0x34130
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00034130(int param_1,undefined1 *param_2,char *param_3,char *param_4,int *param_5)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  EVP_PKEY *pkey;
  undefined1 *local_80 [3];
  size_t local_74 [3];
  undefined1 auStack_68 [68];

  if (param_2 != (undefined1 *)0x0) {
    FUN_000204c8(2,"DPP: MAC-Responder: %02x:%02x:%02x:%02x:%02x:%02x",*param_2,param_2[1],
                 param_2[2],param_2[3],param_2[4],param_2[5]);
    local_74[0] = 6;
    local_80[0] = param_2;
  }
  uVar7 = (uint)(param_2 != (undefined1 *)0x0);
  uVar9 = uVar7;
  if (param_4 != (char *)0x0) {
    uVar9 = uVar7 + 1;
    FUN_000204c8(2,"DPP: code identifier: %s",param_4);
    local_80[uVar7] = param_4;
    sVar1 = strlen(param_4);
    local_74[uVar7] = sVar1;
  }
  sVar1 = strlen(param_3);
  FUN_000208e8(2,"DPP: code",param_3,sVar1);
  local_80[uVar9] = param_3;
  sVar1 = strlen(param_3);
  local_74[uVar9] = sVar1;
  iVar2 = FUN_00032c9a(*(undefined4 *)(param_1 + 4),uVar9 + 1,local_80,local_74,auStack_68);
  if (iVar2 < 0) goto switchD_000341de_caseD_16;
  FUN_000208a8(2,"DPP: H([MAC-Responder |] [identifier |] code)",auStack_68,
               *(undefined4 *)(param_1 + 4));
  switch(*(undefined2 *)(param_1 + 0x18)) {
  case 0x13:
    puVar6 = &UNK_000fb63c;
    goto LAB_0003426e;
  case 0x14:
    puVar6 = &UNK_000fb6dc;
    goto LAB_000341f0;
  case 0x15:
    puVar6 = &DAT_000fb578;
    puVar5 = &DAT_000fb5ba;
    break;
  default:
    goto switchD_000341de_caseD_16;
  case 0x1c:
    puVar6 = &DAT_000fb5fc;
LAB_0003426e:
    puVar5 = puVar6 + 0x20;
    break;
  case 0x1d:
    puVar6 = &DAT_000fb67c;
LAB_000341f0:
    puVar5 = puVar6 + 0x30;
    break;
  case 0x1e:
    puVar6 = &DAT_000fb4f8;
    puVar5 = &DAT_000fb538;
  }
  pkey = (EVP_PKEY *)
         FUN_000b1f54(*(undefined2 *)(param_1 + 0x18),puVar5,puVar6,*(undefined4 *)(param_1 + 0x10))
  ;
  if (pkey == (EVP_PKEY *)0x0) {
switchD_000341de_caseD_16:
    pkey = (EVP_PKEY *)0x0;
    iVar2 = 0;
LAB_000342c0:
    iVar8 = iVar2;
    iVar3 = iVar2;
  }
  else {
    FUN_00032d88("DPP: Pr",pkey);
    iVar3 = FUN_000b16fc(*(undefined2 *)(param_1 + 0x18));
    iVar2 = iVar3;
    if (iVar3 == 0) goto LAB_000342c0;
    iVar4 = FUN_000b23b4(pkey);
    iVar8 = FUN_000b1798(iVar3);
    iVar2 = FUN_000b1394(auStack_68,*(undefined4 *)(param_1 + 4));
    if ((((iVar4 != 0) && (iVar8 != 0)) && (iVar2 != 0)) &&
       (iVar4 = FUN_000b1930(iVar3,iVar4,iVar2,iVar8), iVar4 == 0)) {
      iVar4 = FUN_000b19c6(iVar3,iVar8);
      if (iVar4 == 0) {
        FUN_000b19e6(iVar3,iVar8,"DPP: Qr");
        goto LAB_0003428e;
      }
      FUN_000204c8(3,"DPP: Qr is the point-at-infinity");
    }
  }
  FUN_000b17e6(iVar8,1);
  iVar8 = 0;
LAB_0003428e:
  EVP_PKEY_free(pkey);
  FUN_000b13bc(iVar2,1);
  if ((param_5 == (int *)0x0) || (iVar8 == 0)) {
    FUN_000b16c6(iVar3);
  }
  else {
    *param_5 = iVar3;
  }
  return iVar8;
}
