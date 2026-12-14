// 功能：实现 SHA224_Final：处理相关业务逻辑；调用 memset、FUN_00143280、OPENSSL_cleanse、VectorShiftRight、VectorCopyNarrow，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：SHA224_Final
// 地址：0x144f7c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int SHA224_Final(uchar *md,SHA256_CTX *c)

{
  uchar *puVar1;
  uchar *puVar2;
  uchar *puVar3;
  uchar *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint *__s;
  size_t __n;
  uint uVar15;
  uint uVar16;
  uint *ptr;
  longlong lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;

  uVar15 = c->num + 1;
  ptr = c->data;
  *(undefined1 *)((int)ptr + c->num) = 0x80;
  if (uVar15 < 0x39) {
    __n = 0x38 - uVar15;
    __s = (uint *)((int)ptr + uVar15);
  }
  else {
    memset((void *)((int)ptr + uVar15),0,0x40 - uVar15);
    FUN_00143280(c,ptr,1);
    __n = 0x38;
    __s = ptr;
  }
  memset(__s,0,__n);
  uVar16 = c->Nl;
  uVar15 = c->Nh;
  *(char *)((int)c->data + 0x3b) = (char)uVar15;
  *(char *)((int)c->data + 0x3f) = (char)uVar16;
  *(char *)(c->data + 0xe) = (char)(uVar15 >> 0x18);
  *(char *)((int)c->data + 0x39) = (char)(uVar15 >> 0x10);
  *(char *)((int)c->data + 0x3a) = (char)(uVar15 >> 8);
  *(char *)(c->data + 0xf) = (char)(uVar16 >> 0x18);
  *(char *)((int)c->data + 0x3d) = (char)(uVar16 >> 0x10);
  *(char *)((int)c->data + 0x3e) = (char)(uVar16 >> 8);
  FUN_00143280(c,ptr,1);
  c->num = 0;
  OPENSSL_cleanse(ptr,0x40);
  uVar15 = c->md_len;
  if (uVar15 == 0x1c) {
    uVar15 = c->h[0];
    md[3] = (uchar)uVar15;
    *md = (uchar)(uVar15 >> 0x18);
    md[1] = (uchar)(uVar15 >> 0x10);
    md[2] = (uchar)(uVar15 >> 8);
    uVar15 = c->h[1];
    md[7] = (uchar)uVar15;
    md[4] = (uchar)(uVar15 >> 0x18);
    md[5] = (uchar)(uVar15 >> 0x10);
    md[6] = (uchar)(uVar15 >> 8);
    uVar15 = c->h[2];
    md[0xb] = (uchar)uVar15;
    md[8] = (uchar)(uVar15 >> 0x18);
    md[9] = (uchar)(uVar15 >> 0x10);
    md[10] = (uchar)(uVar15 >> 8);
    uVar15 = c->h[3];
    md[0xf] = (uchar)uVar15;
    md[0xc] = (uchar)(uVar15 >> 0x18);
    md[0xd] = (uchar)(uVar15 >> 0x10);
    md[0xe] = (uchar)(uVar15 >> 8);
    uVar15 = c->h[4];
    md[0x13] = (uchar)uVar15;
    md[0x10] = (uchar)(uVar15 >> 0x18);
    md[0x11] = (uchar)(uVar15 >> 0x10);
    md[0x12] = (uchar)(uVar15 >> 8);
    uVar15 = c->h[5];
    md[0x17] = (uchar)uVar15;
    md[0x14] = (uchar)(uVar15 >> 0x18);
    md[0x15] = (uchar)(uVar15 >> 0x10);
    md[0x16] = (uchar)(uVar15 >> 8);
    uVar15 = c->h[6];
    md[0x18] = (uchar)(uVar15 >> 0x18);
    md[0x19] = (uchar)(uVar15 >> 0x10);
    md[0x1b] = (uchar)uVar15;
    md[0x1a] = (uchar)(uVar15 >> 8);
    return 1;
  }
  if (uVar15 == 0x20) {
    if (0x3e < (uint)((int)c + (0x1f - (int)md))) {
      uVar23 = VectorShiftRight(*(undefined8 *)c->h,0x18);
      uVar21 = *(undefined8 *)(c->h + 4);
      uVar24 = VectorShiftRight(*(undefined8 *)(c->h + 2),0x18);
      uVar20 = *(undefined8 *)(c->h + 6);
      uVar18 = VectorShiftRight(uVar21,0x18);
      uVar19 = VectorShiftRight(uVar20,0x18);
      auVar12._8_8_ = uVar24;
      auVar12._0_8_ = uVar23;
      uVar25 = VectorCopyNarrow(auVar12,4);
      uVar23 = VectorShiftRight(*(undefined8 *)c->h,0x10);
      auVar5._8_8_ = uVar19;
      auVar5._0_8_ = uVar18;
      uVar26 = VectorCopyNarrow(auVar5,4);
      uVar19 = VectorShiftRight(uVar21,0x10);
      uVar18 = VectorShiftRight(*(undefined8 *)(c->h + 2),0x10);
      uVar22 = VectorCopyNarrow(*(undefined1 (*) [16])c->h,4);
      uVar24 = VectorShiftRight(uVar20,0x10);
      auVar14._8_8_ = uVar26;
      auVar14._0_8_ = uVar25;
      VectorCopyNarrow(auVar14,2);
      auVar8._8_8_ = uVar20;
      auVar8._0_8_ = uVar21;
      uVar26 = VectorCopyNarrow(auVar8,4);
      uVar22 = VectorShiftRight(uVar22,8);
      auVar6._8_8_ = uVar18;
      auVar6._0_8_ = uVar23;
      uVar25 = VectorCopyNarrow(auVar6,4);
      uVar23 = VectorShiftRight(uVar26,8);
      auVar7._8_8_ = uVar24;
      auVar7._0_8_ = uVar19;
      uVar24 = VectorCopyNarrow(auVar7,4);
      uVar18 = VectorCopyNarrow(*(undefined1 (*) [16])c->h,4);
      auVar9._8_8_ = uVar20;
      auVar9._0_8_ = uVar21;
      uVar19 = VectorCopyNarrow(auVar9,4);
      auVar13._8_8_ = uVar24;
      auVar13._0_8_ = uVar25;
      VectorCopyNarrow(auVar13,2);
      auVar11._8_8_ = uVar23;
      auVar11._0_8_ = uVar22;
      VectorCopyNarrow(auVar11,2);
      auVar10._8_8_ = uVar19;
      auVar10._0_8_ = uVar18;
      VectorCopyNarrow(auVar10,2);
      puVar1 = (uchar *)0x378;
      puVar2 = (uchar *)0x380;
      puVar3 = (uchar *)0x388;
      puVar4 = (uchar *)0x390;
      lVar17 = 8;
      while( true ) {
        *md = *puVar1;
        md[1] = *puVar2;
        md[2] = *puVar3;
        md[3] = *puVar4;
        md = md + 4;
        lVar17 = lVar17 + -1;
        if (lVar17 == 0) break;
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      return 1;
    }
    uVar15 = c->h[0];
    md[3] = (uchar)uVar15;
    *md = (uchar)(uVar15 >> 0x18);
    md[1] = (uchar)(uVar15 >> 0x10);
    md[2] = (uchar)(uVar15 >> 8);
    uVar15 = c->h[1];
    md[7] = (uchar)uVar15;
    md[4] = (uchar)(uVar15 >> 0x18);
    md[5] = (uchar)(uVar15 >> 0x10);
    md[6] = (uchar)(uVar15 >> 8);
    uVar15 = c->h[2];
    md[0xb] = (uchar)uVar15;
    md[8] = (uchar)(uVar15 >> 0x18);
    md[9] = (uchar)(uVar15 >> 0x10);
    md[10] = (uchar)(uVar15 >> 8);
    uVar15 = c->h[3];
    md[0xf] = (uchar)uVar15;
    md[0xc] = (uchar)(uVar15 >> 0x18);
    md[0xd] = (uchar)(uVar15 >> 0x10);
    md[0xe] = (uchar)(uVar15 >> 8);
    uVar15 = c->h[4];
    md[0x13] = (uchar)uVar15;
    md[0x10] = (uchar)(uVar15 >> 0x18);
    md[0x11] = (uchar)(uVar15 >> 0x10);
    md[0x12] = (uchar)(uVar15 >> 8);
    uVar15 = c->h[5];
    md[0x17] = (uchar)uVar15;
    md[0x14] = (uchar)(uVar15 >> 0x18);
    md[0x15] = (uchar)(uVar15 >> 0x10);
    md[0x16] = (uchar)(uVar15 >> 8);
    uVar15 = c->h[6];
    md[0x18] = (uchar)(uVar15 >> 0x18);
    md[0x19] = (uchar)(uVar15 >> 0x10);
    md[0x1b] = (uchar)uVar15;
    md[0x1a] = (uchar)(uVar15 >> 8);
  }
  else {
    if (0x20 < uVar15) {
      return 0;
    }
    if (uVar15 >> 2 == 0) {
      return 1;
    }
    uVar15 = c->h[0];
    md[3] = (uchar)uVar15;
    *md = (uchar)(uVar15 >> 0x18);
    md[1] = (uchar)(uVar15 >> 0x10);
    md[2] = (uchar)(uVar15 >> 8);
    if (c->md_len < 8) {
      return 1;
    }
    uVar15 = c->h[1];
    md[7] = (uchar)uVar15;
    md[4] = (uchar)(uVar15 >> 0x18);
    md[5] = (uchar)(uVar15 >> 0x10);
    md[6] = (uchar)(uVar15 >> 8);
    if (c->md_len < 0xc) {
      return 1;
    }
    uVar15 = c->h[2];
    md[0xb] = (uchar)uVar15;
    md[8] = (uchar)(uVar15 >> 0x18);
    md[9] = (uchar)(uVar15 >> 0x10);
    md[10] = (uchar)(uVar15 >> 8);
    if (c->md_len < 0x10) {
      return 1;
    }
    uVar15 = c->h[3];
    md[0xf] = (uchar)uVar15;
    md[0xc] = (uchar)(uVar15 >> 0x18);
    md[0xd] = (uchar)(uVar15 >> 0x10);
    md[0xe] = (uchar)(uVar15 >> 8);
    if (c->md_len < 0x14) {
      return 1;
    }
    uVar15 = c->h[4];
    md[0x13] = (uchar)uVar15;
    md[0x10] = (uchar)(uVar15 >> 0x18);
    md[0x11] = (uchar)(uVar15 >> 0x10);
    md[0x12] = (uchar)(uVar15 >> 8);
    if (c->md_len < 0x18) {
      return 1;
    }
    uVar15 = c->h[5];
    md[0x17] = (uchar)uVar15;
    md[0x14] = (uchar)(uVar15 >> 0x18);
    md[0x15] = (uchar)(uVar15 >> 0x10);
    md[0x16] = (uchar)(uVar15 >> 8);
    if (c->md_len < 0x1c) {
      return 1;
    }
    uVar15 = c->h[6];
    md[0x1b] = (uchar)uVar15;
    md[0x18] = (uchar)(uVar15 >> 0x18);
    md[0x19] = (uchar)(uVar15 >> 0x10);
    md[0x1a] = (uchar)(uVar15 >> 8);
    if (c->md_len < 0x20) {
      return 1;
    }
  }
  uVar15 = c->h[7];
  md[0x1f] = (uchar)uVar15;
  md[0x1c] = (uchar)(uVar15 >> 0x18);
  md[0x1d] = (uchar)(uVar15 >> 0x10);
  md[0x1e] = (uchar)(uVar15 >> 8);
  return 1;
}
