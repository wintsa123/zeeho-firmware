// 功能：实现 aes_siv_decrypt：处理相关业务逻辑；调用 _rtw_memcpy、aes_ctr_encrypt、FUN_00066c10、os_memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：aes_siv_decrypt
// 地址：0x66e78
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int aes_siv_decrypt(int param_1,uint param_2,int param_3,uint param_4,uint param_5,
                   undefined4 *param_6,int param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  int iVar6;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [8];
  byte local_60;
  byte local_5c;
  int aiStack_58 [6];
  undefined4 auStack_40 [7];

  if (param_4 < 0x10 || 5 < param_5) {
    iVar6 = -1;
  }
  else if ((param_2 & 0xffffffef) == 0x20 || param_2 == 0x40) {
    iVar6 = param_4 - 0x10;
    param_2 = param_2 >> 1;
    if (param_5 != 0) {
      piVar3 = (int *)(param_7 + -4);
      puVar1 = auStack_40;
      piVar2 = aiStack_58;
      puVar4 = param_6;
      do {
        puVar5 = puVar4 + 1;
        *puVar1 = *puVar4;
        piVar3 = piVar3 + 1;
        *piVar2 = *piVar3;
        puVar1 = puVar1 + 1;
        piVar2 = piVar2 + 1;
        puVar4 = puVar5;
      } while (puVar5 != param_6 + param_5);
    }
    auStack_40[param_5] = param_8;
    aiStack_58[param_5] = iVar6;
    _rtw_memcpy(auStack_68,param_3,0x10);
    _rtw_memcpy(param_8,param_3 + 0x10,iVar6);
    local_60 = local_60 & 0x7f;
    local_5c = local_5c & 0x7f;
    iVar6 = aes_ctr_encrypt(param_1 + param_2,param_2,auStack_68,param_8,iVar6);
    if ((iVar6 == 0) &&
       (iVar6 = FUN_00066c10(param_1,param_2,param_5 + 1,auStack_40,aiStack_58,auStack_78),
       iVar6 == 0)) {
      iVar6 = os_memcmp(auStack_78,param_3,0x10);
      iVar6 = -(uint)(iVar6 != 0);
    }
  }
  else {
    iVar6 = -1;
  }
  return iVar6;
}
