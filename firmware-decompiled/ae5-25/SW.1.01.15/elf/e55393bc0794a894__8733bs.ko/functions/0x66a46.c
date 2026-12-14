// 功能：实现 hmac_sha256_vector：处理相关业务逻辑；调用 sha256_vector、_rtw_memset、_rtw_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：hmac_sha256_vector
// 地址：0x66a46
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
hmac_sha256_vector(undefined1 *param_1,uint param_2,uint param_3,undefined4 *param_4,int param_5,
                  undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar8;
  undefined4 *puVar7;
  byte *pbVar9;
  uint local_b0;
  undefined1 *local_ac;
  undefined4 local_a8;
  undefined4 local_a4 [5];
  byte *local_90;
  undefined4 local_8c [5];
  undefined1 auStack_78 [31];
  byte bStack_59;
  byte local_58 [64];

  if (param_3 < 6) {
    local_b0 = param_2;
    local_ac = param_1;
    if (0x40 < param_2) {
      iVar1 = sha256_vector(1,&local_ac,&local_b0,auStack_78);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      local_ac = auStack_78;
      local_b0 = 0x20;
    }
    _rtw_memset(local_58,0,0x40);
    _rtw_memcpy(local_58,local_ac,local_b0);
    pbVar9 = &bStack_59;
    pbVar4 = pbVar9;
    do {
      pbVar4 = pbVar4 + 1;
      *pbVar4 = *pbVar4 ^ 0x36;
    } while (pbVar4 != local_58 + 0x3f);
    local_90 = local_58;
    local_a8 = 0x40;
    if (param_3 != 0) {
      puVar6 = (undefined4 *)(param_5 + -4);
      puVar2 = local_8c;
      puVar5 = local_a4;
      puVar7 = param_4;
      do {
        puVar8 = puVar7 + 1;
        *puVar2 = *puVar7;
        puVar6 = puVar6 + 1;
        *puVar5 = *puVar6;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
        puVar7 = puVar8;
      } while (puVar8 != param_4 + param_3);
    }
    iVar1 = sha256_vector(param_3 + 1,&local_90,&local_a8,param_6);
    if (iVar1 < 0) {
      uVar3 = 0xffffffff;
    }
    else {
      _rtw_memset(local_58,0,0x40);
      _rtw_memcpy(local_58,local_ac,local_b0);
      do {
        pbVar9 = pbVar9 + 1;
        *pbVar9 = *pbVar9 ^ 0x5c;
      } while (pbVar9 != local_58 + 0x3f);
      local_90 = local_58;
      local_a8 = 0x40;
      local_8c[0] = param_6;
      local_a4[0] = 0x20;
      uVar3 = sha256_vector(2,&local_90,&local_a8,param_6);
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
