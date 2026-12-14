// 功能：实现 GetAudioSpecificConfig：查询、读取或获取所需数据；调用 GetAudioObjectType、GetBits、GetGASSpecificConfig、GetCelpSpecificConfig、GetHvxcSpecificConfig，使用字符串 "ERROR: ErrorProtection without direct mapping…"，并访问全局量 DAT_0047b234，按多分支选择处理路径。
// 名称：GetAudioSpecificConfig
// 地址：0x1149f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void GetAudioSpecificConfig(int param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;

  iVar1 = __stack_chk_guard;
  pbVar6 = DAT_0047b234;
  iVar7 = *(int *)(DAT_0047b21c + 0x14);
  bVar2 = GetAudioObjectType();
  pbVar8 = DAT_0047b234;
  iVar3 = DAT_0047b224;
  *pbVar6 = bVar2;
  *(byte *)(iVar3 + param_1 + 0x21c) = *pbVar8;
  bVar2 = GetBits(4);
  pbVar6 = DAT_0047b234;
  pbVar8[1] = bVar2;
  if (pbVar6[1] == 0xf) {
    uVar4 = GetBits(0x18);
    *(undefined4 *)(pbVar6 + 4) = uVar4;
    pbVar6 = DAT_0047b234;
  }
  bVar2 = GetBits(4);
  pbVar6[8] = bVar2;
  pbVar6 = DAT_0047b234;
  uVar5 = (uint)*DAT_0047b234;
  if (uVar5 == 5) {
    DAT_0047b234[0x10] = *DAT_0047b234;
    bVar2 = GetBits(4);
    pbVar8 = DAT_0047b234;
    pbVar6[9] = bVar2;
    if (pbVar8[9] == 0xf) {
      uVar4 = GetBits(0x18);
      *(undefined4 *)(pbVar8 + 0xc) = uVar4;
      pbVar8 = DAT_0047b234;
    }
    bVar2 = GetAudioObjectType();
    *pbVar8 = bVar2;
    pbVar6 = DAT_0047b234;
    *(byte *)(param_1 + DAT_0047b224 + 0x21c) = *DAT_0047b234;
    uVar5 = (uint)*pbVar6;
  }
  else {
    DAT_0047b234[0x10] = 0;
  }
  switch(uVar5) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 6:
  case 7:
  case 0x11:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
    GetGASSpecificConfig(pbVar6[1],pbVar6[8]);
    uVar5 = (uint)*DAT_0047b234;
    pbVar6 = DAT_0047b234;
    break;
  case 8:
    GetCelpSpecificConfig();
    uVar5 = (uint)*DAT_0047b234;
    pbVar6 = DAT_0047b234;
    break;
  case 9:
    GetHvxcSpecificConfig();
    uVar5 = (uint)*DAT_0047b234;
    pbVar6 = DAT_0047b234;
    break;
  case 0xc:
    GetTTSSpecificConfig();
    uVar5 = (uint)*DAT_0047b234;
    pbVar6 = DAT_0047b234;
    break;
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    GetStructuredAudioSpecificConfig();
    uVar5 = (uint)*DAT_0047b234;
    pbVar6 = DAT_0047b234;
    break;
  case 0x18:
    GetErrorResilientCelpSpecificConfig();
    uVar5 = (uint)*DAT_0047b234;
    pbVar6 = DAT_0047b234;
    break;
  case 0x19:
    GetErrorResilientHvxcSpecificConfig();
    uVar5 = (uint)*DAT_0047b234;
    pbVar6 = DAT_0047b234;
    break;
  case 0x1a:
  case 0x1b:
    GetParametricSpecificConfig();
    uVar5 = (uint)*DAT_0047b234;
    pbVar6 = DAT_0047b234;
    break;
  case 0x1c:
    GetSSCSpecificConfig();
    uVar5 = (uint)*DAT_0047b234;
    pbVar6 = DAT_0047b234;
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    GetMPEG12SpecificConfig();
    uVar5 = (uint)*DAT_0047b234;
    pbVar6 = DAT_0047b234;
    break;
  case 0x23:
    GetDSTSpecificConfig();
    uVar5 = (uint)*DAT_0047b234;
    pbVar6 = DAT_0047b234;
  }
  if ((uVar5 == 0x11) || ((0x10 < uVar5 && (uVar5 - 0x13 < 9)))) {
    bVar2 = GetBits(2);
    pbVar6[0x25] = bVar2;
    pbVar6 = DAT_0047b234;
    if ((DAT_0047b234[0x25] - 2 < 2) &&
       (GetErrorProtectionSpecificConfig(), pbVar6 = DAT_0047b234, DAT_0047b234[0x25] == 3)) {
      bVar2 = GetBits(1);
      pbVar6[0x26] = bVar2;
      pbVar6 = DAT_0047b234;
      if (DAT_0047b234[0x26] == 0) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,
                              "ERROR: ErrorProtection without direct mapping not implemented\n");
        }
        pbVar6 = DAT_0047b234;
      }
    }
  }
  if ((((pbVar6[0x10] == 5) && (uVar5 = GetBitsToDecode(), 0xf < uVar5)) &&
      (iVar3 = ap_is_log_enable(), iVar3 != 0)) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"ERROR, GetBitsToDecode() is not implemented\n");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*(int *)(DAT_0047b21c + 0x14) - iVar7 & 0xffff);
  }
  return;
}
