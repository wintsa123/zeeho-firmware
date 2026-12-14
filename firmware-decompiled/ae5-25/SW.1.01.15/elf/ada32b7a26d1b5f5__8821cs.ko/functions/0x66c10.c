// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 _rtw_memcpy、omac1_aes_vector、FUN_00066bdc、_rtw_memset、os_memdup，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00066c10
// 地址：0x66c10
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_00066c10(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 local_50;
  byte *local_4c;
  byte abStack_48 [16];
  byte abStack_38 [20];

  if (param_3 == 0) {
    _rtw_memcpy(abStack_38,&_LANCHOR0,0x10);
    abStack_38[0xf] = 1;
    local_50 = 0x10;
    local_4c = abStack_38;
    iVar1 = omac1_aes_vector(param_1,param_2,1,&local_4c,&local_50,param_6);
  }
  else {
    local_4c = &_LANCHOR0;
    local_50 = 0x10;
    iVar1 = omac1_aes_vector(param_1,param_2,1,&local_4c,&local_50,abStack_38);
    if (iVar1 == 0) {
      param_3 = param_3 + -1;
      if (param_3 != 0) {
        iVar10 = 0;
        iVar1 = param_5;
        iVar9 = param_4;
        do {
          iVar2 = omac1_aes_vector(param_1,param_2,1,iVar9,iVar1,abStack_48);
          if (iVar2 != 0) {
            return iVar2;
          }
          FUN_00066bdc(abStack_38);
          pbVar3 = abStack_38;
          pbVar6 = abStack_48;
          do {
            pbVar5 = pbVar6 + 1;
            *pbVar3 = *pbVar6 ^ *pbVar3;
            pbVar3 = pbVar3 + 1;
            pbVar6 = pbVar5;
          } while (pbVar5 != abStack_38);
          iVar10 = iVar10 + 1;
          iVar9 = iVar9 + 4;
          iVar1 = iVar1 + 4;
        } while (iVar10 != param_3);
      }
      if (*(uint *)(param_5 + param_3 * 4) < 0x10) {
        FUN_00066bdc(abStack_38);
        uVar8 = *(undefined4 *)(param_4 + param_3 * 4);
        uVar7 = *(uint *)(param_5 + param_3 * 4);
        _rtw_memset(abStack_48,0,0x10);
        _rtw_memcpy(abStack_48,uVar8,uVar7);
        if (uVar7 < 0x10) {
          abStack_48[uVar7] = 0x80;
        }
        pbVar3 = abStack_38;
        pbVar6 = abStack_48;
        do {
          pbVar5 = pbVar6 + 1;
          *pbVar3 = *pbVar6 ^ *pbVar3;
          pbVar3 = pbVar3 + 1;
          pbVar6 = pbVar5;
        } while (pbVar5 != abStack_38);
        local_4c = abStack_38;
        local_50 = 0x10;
        iVar1 = omac1_aes_vector(param_1,param_2,1,&local_4c,&local_50,param_6);
      }
      else {
        pbVar3 = (byte *)os_memdup(*(undefined4 *)(param_4 + param_3 * 4));
        if (pbVar3 == (byte *)0x0) {
          iVar1 = -0xc;
        }
        else {
          iVar1 = *(int *)(param_5 + param_3 * 4);
          if (0xf < iVar1) {
            pbVar6 = pbVar3 + iVar1 + -0x11;
            pbVar5 = abStack_38;
            do {
              pbVar4 = pbVar5 + 1;
              pbVar6 = pbVar6 + 1;
              *pbVar6 = *pbVar5 ^ *pbVar6;
              pbVar5 = pbVar4;
            } while (pbVar4 != abStack_38 + 0x10);
          }
          local_4c = pbVar3;
          iVar1 = omac1_aes_vector(param_1,param_2,1,&local_4c,param_5 + param_3 * 4,param_6);
          bin_clear_free(pbVar3,*(undefined4 *)(param_5 + param_3 * 4));
        }
      }
    }
  }
  return iVar1;
}
