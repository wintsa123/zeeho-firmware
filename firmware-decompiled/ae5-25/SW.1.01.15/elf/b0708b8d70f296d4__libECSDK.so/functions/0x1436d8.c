// 功能：实现 utf8ncasecmp：处理相关业务逻辑；调用 utf8codepoint、utf8codepointsize、utf8lwrcodepoint、utf8uprcodepoint，操作全局量 LAB_0014379c、LAB_0014378c，根据条件分支处理，包含循环遍历。
// 名称：utf8ncasecmp
// 地址：0x1436d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int utf8ncasecmp(byte *param_1,byte *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int local_30;
  int local_2c [2];

  local_30 = 0;
  local_2c[0] = 0;
  if (param_3 != 0) {
    do {
      if (param_3 == 1) {
        uVar8 = (uint)*param_1;
        uVar6 = (uint)*param_2;
        uVar9 = uVar8 & 0xe0;
        uVar7 = uVar6 & 0xe0;
        if ((uVar9 == 0xc0) || (uVar7 == 0xc0)) goto LAB_0014379c;
LAB_0014378c:
        uVar9 = uVar8 & 0xf0;
        uVar7 = uVar6 & 0xf0;
        if ((uVar9 == 0xe0) || (uVar7 == 0xe0)) {
LAB_0014379c:
          if (uVar9 < uVar7) {
            return uVar9 - uVar7;
          }
          return 0;
        }
LAB_0014375a:
        uVar8 = uVar8 & 0xf8;
        uVar6 = uVar6 & 0xf8;
        if ((uVar8 == 0xf0) || (uVar6 == 0xf0)) {
          if (uVar8 < uVar6) {
            return uVar8 - uVar6;
          }
          return 0;
        }
      }
      else {
        if (param_3 == 2) {
          uVar8 = (uint)*param_1;
          uVar6 = (uint)*param_2;
          goto LAB_0014378c;
        }
        if (param_3 == 3) {
          uVar8 = (uint)*param_1;
          uVar6 = (uint)*param_2;
          goto LAB_0014375a;
        }
      }
      param_1 = (byte *)utf8codepoint(param_1,&local_30);
      param_2 = (byte *)utf8codepoint(param_2,local_2c);
      iVar1 = utf8codepointsize(local_30);
      iVar2 = utf8lwrcodepoint(local_30);
      iVar3 = utf8lwrcodepoint(local_2c[0]);
      iVar4 = utf8uprcodepoint(local_30);
      iVar5 = utf8uprcodepoint(local_2c[0]);
      if ((local_30 == 0) && (local_2c[0] == 0)) {
        return 0;
      }
      if (iVar4 != iVar5 && iVar2 != iVar3) {
        return iVar2 - iVar3;
      }
      param_3 = param_3 - iVar1;
    } while (param_3 != 0);
  }
  return 0;
}
