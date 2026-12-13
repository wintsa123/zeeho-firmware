// 功能：功能未能确认；检查条件 param_3 < 4。
// 名称：crypto_authenc_extractkeys
// 地址：0xc050fd24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_authenc_extractkeys(int *param_1,ushort *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  if (param_3 < 4) {
    return 0xffffffea;
  }
  uVar1 = (uint)*param_2;
  if (((3 < uVar1) && (uVar1 <= param_3)) && (uVar1 == 8 && param_2[1] == 1)) {
    uVar1 = *(uint *)(param_2 + 2);
    uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
            uVar1 >> 0x18;
    param_1[3] = uVar1;
    param_3 = param_3 - *param_2;
    iVar2 = (int)param_2 + (uint)*param_2;
    if (uVar1 <= param_3) {
      iVar3 = param_3 - uVar1;
      param_1[2] = iVar3;
      *param_1 = iVar2;
      param_1[1] = iVar3 + iVar2;
      return 0;
    }
  }
  return 0xffffffea;
}
