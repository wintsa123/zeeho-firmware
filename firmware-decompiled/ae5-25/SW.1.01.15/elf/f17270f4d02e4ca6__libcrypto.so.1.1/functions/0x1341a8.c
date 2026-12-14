// 功能：实现 RC2_encrypt：转换、编码或序列化数据；根据条件分支处理，包含循环遍历，使用常量 0xffff。
// 名称：RC2_encrypt
// 地址：0x1341a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RC2_encrypt(ulong *data,RC2_KEY *key)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;

  iVar12 = 5;
  uVar10 = *data & 0xffff;
  uVar6 = data[1] & 0xffff;
  uVar8 = key->data[0];
  uVar5 = *data >> 0x10;
  uVar3 = data[1] >> 0x10;
  iVar13 = 3;
  puVar9 = key->data;
  do {
    uVar10 = (uVar5 & ~uVar3) + (uVar6 & uVar3) + uVar8 + uVar10;
    uVar11 = (uVar10 & 0xffff) >> 0xf;
    iVar12 = iVar12 + -1;
    uVar8 = (uVar10 & 0xffff) << 1;
    uVar10 = uVar11 | uVar8;
    uVar5 = uVar5 + puVar9[1] + (uVar3 & uVar10) + (uVar6 & ~uVar10);
    uVar5 = (uVar5 & 0xffff) >> 0xe | (uVar5 & 0xffff) << 2;
    uVar6 = uVar6 + puVar9[2] + (uVar10 & uVar5) + (uVar3 & ~uVar5);
    uVar7 = (uVar6 & 0xffff) >> 0xd;
    uVar1 = (uVar6 & 0xffff) << 3;
    uVar6 = uVar7 | uVar1;
    uVar3 = puVar9[3] + uVar3 + (uVar5 & uVar6) + (uVar10 & ~uVar6);
    uVar4 = (uVar3 & 0xffff) >> 0xb;
    uVar2 = (uVar3 & 0xffff) << 5;
    uVar3 = uVar4 | uVar2;
    if (iVar12 == 0) {
      iVar13 = iVar13 + -1;
      if (iVar13 == 0) {
        *data = uVar11 | uVar8 & 0xffff | uVar5 << 0x10;
        data[1] = uVar7 | uVar1 & 0xffff | uVar3 << 0x10;
        return;
      }
      uVar10 = uVar10 + key->data[uVar4 | uVar2 & 0x3f];
      if (iVar13 == 2) {
        iVar12 = 6;
      }
      if (iVar13 != 2) {
        iVar12 = 5;
      }
      uVar5 = uVar5 + key->data[uVar10 & 0x3f];
      uVar6 = uVar6 + key->data[uVar5 & 0x3f];
      uVar3 = uVar3 + key->data[uVar6 & 0x3f];
    }
    puVar9 = puVar9 + 4;
    uVar8 = *puVar9;
  } while( true );
}
