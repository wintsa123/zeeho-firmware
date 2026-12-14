// 功能：实现 result：处理相关业务逻辑；调用 QCryptographicHash::result、memcpy、QByteArray::resize、QByteArray::data、memset，操作全局量 LAB_414f0d5c、DAT_415e10e8，按多分支选择处理路径，包含循环遍历。
// 名称：result
// 地址：0x414f0d44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* QCryptographicHash::result() const */

void QCryptographicHash::result(void)

{
  int *in_r0;
  int iVar1;
  undefined1 *puVar2;
  uint *puVar3;
  undefined4 *__s;
  undefined4 uVar4;
  int *in_r1;
  uint uVar5;
  uint uVar6;
  int iVar7;
  size_t sVar8;
  int iVar9;
  uint *__dest;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint local_218;
  uint local_214;
  int local_210;
  uint uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  int local_200;
  undefined4 uStack_1fc;
  int local_1f8;
  undefined4 uStack_1f4;
  int local_1f0;
  undefined4 uStack_1ec;
  int local_1e8;
  undefined4 uStack_1e4;
  int local_1e0;
  undefined4 uStack_1dc;
  int local_1d8;
  undefined4 uStack_1d4;
  uint local_1d0 [2];
  undefined4 local_1c8;
  undefined1 uStack_1c5;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined1 local_1b8 [4];
  uint uStack_1b4;
  int local_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  uint uStack_19c;
  undefined4 local_198;
  uint uStack_194;
  undefined4 local_190;
  uint uStack_18c;
  undefined4 local_188;
  uint uStack_184;
  uint local_180;
  uint uStack_17c;
  undefined4 local_178;
  uint uStack_174;

  piVar10 = (int *)*in_r1;
  iVar1 = piVar10[0x6a];
  if (*(int *)(iVar1 + 4) != 0) goto LAB_414f0d5c;
  iVar1 = *piVar10;
  switch(iVar1) {
  case 0:
    memcpy(local_1d0,piVar10 + 2,0x98);
    QByteArray::resize((QByteArray *)(piVar10 + 0x6a),0x10);
    puVar2 = (undefined1 *)QByteArray::data((QByteArray *)(*in_r1 + 0x1a8));
    uVar6 = local_1d0[0] & 0x3f;
    *(undefined1 *)((int)local_1b8 + uVar6) = 0x80;
    sVar8 = 0x3f - uVar6;
    iVar7 = uVar6 + 1;
    if (sVar8 < 8) {
      memset((void *)(uVar6 + 0x19 + (int)local_1d0),0,sVar8);
      FUN_414e8734(local_1d0,local_1b8,0x40);
      sVar8 = 0x40;
      iVar7 = iVar1;
    }
    memset((void *)(iVar7 + 0x18 + (int)local_1d0),0,sVar8 - 8);
    local_1d0[0] = local_1d0[0] << 3;
    uStack_17c = local_1d0[1];
    local_180 = local_1d0[0];
    FUN_414e8734(local_1d0,local_1b8,0x40);
    *puVar2 = (char)local_1c8;
    puVar2[1] = (char)((uint)local_1c8 >> 8);
    puVar2[2] = (char)((uint)local_1c8 >> 0x10);
    puVar2[3] = uStack_1c5;
    puVar2[4] = (char)local_1c4;
    puVar2[5] = (char)((uint)local_1c4 >> 8);
    puVar2[6] = (char)((uint)local_1c4 >> 0x10);
    puVar2[7] = local_1c4._3_1_;
    puVar2[8] = (char)local_1c0;
    puVar2[9] = (char)(local_1c0 >> 8);
    puVar2[10] = (char)(local_1c0 >> 0x10);
    puVar2[0xb] = local_1c0._3_1_;
    puVar2[0xc] = (char)local_1bc;
    puVar2[0xd] = (char)((uint)local_1bc >> 8);
    puVar2[0xe] = (char)((uint)local_1bc >> 0x10);
    puVar2[0xf] = local_1bc._3_1_;
    break;
  case 1:
    __dest = local_1d0;
    memcpy(__dest,piVar10 + 2,0x58);
    QByteArray::resize((QByteArray *)(piVar10 + 0x6a),0x10);
    puVar3 = (uint *)QByteArray::data((QByteArray *)(*in_r1 + 0x1a8));
    uVar6 = local_1c0 & 0x3f;
    *(undefined1 *)((int)local_1b8 + uVar6) = 0x80;
    sVar8 = 0x37 - uVar6;
    __s = (undefined4 *)((int)local_1b8 + uVar6 + 1);
    if ((int)sVar8 < 0) {
      memset(__s,0,0x3f - uVar6);
      FUN_414e809a(__dest,local_1b8);
      sVar8 = 0x38;
      __s = (undefined4 *)local_1b8;
    }
    memset(__s,0,sVar8);
    local_180 = local_1c0 << 3;
    uStack_17c = local_1c0 >> 0x1d | local_1bc << 3;
    FUN_414e809a(__dest,local_1b8);
    do {
      uVar6 = *__dest;
      uVar5 = __dest[1];
      __dest = __dest + 2;
      *puVar3 = uVar6;
      puVar3[1] = uVar5;
      puVar3 = puVar3 + 2;
    } while (__dest != &local_1c0);
    break;
  case 2:
    iVar1 = 0;
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    memcpy(local_1d0,piVar10 + 2,0x60);
    QByteArray::resize((QByteArray *)(piVar10 + 0x6a),0x14);
    local_210 = (int)local_1b8 << 3;
    uStack_20c = uStack_1b4 << 3 | (uint)local_1b8 >> 0x1d;
    local_218 = uStack_20c << 0x18 | ((uStack_1b4 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
                ((uStack_1b4 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uStack_1b4 & 0x1fffffff) >> 0x15;
    local_214 = (int)local_1b8 << 0x1b | (((uint)local_1b8 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
                (((uint)local_1b8 & 0x1fffffff) >> 0xd & 0xff) << 8 |
                ((uint)local_1b8 & 0x1fffffff) >> 0x15;
    FUN_414ef416(local_1d0,&DAT_415e10e8,1,0);
    uVar6 = (byte)(char)_local_1b8 & 0x3f;
    local_210 = iVar1;
    uStack_20c = uVar4;
    uStack_208 = uVar11;
    uStack_204 = uVar12;
    local_200 = iVar1;
    uStack_1fc = uVar4;
    local_1f8 = iVar1;
    uStack_1f4 = uVar4;
    local_1f0 = iVar1;
    uStack_1ec = uVar4;
    local_1e8 = iVar1;
    uStack_1e4 = uVar4;
    local_1e0 = iVar1;
    uStack_1dc = uVar4;
    local_1d8 = iVar1;
    uStack_1d4 = uVar4;
    if (uVar6 < 0x38) {
      iVar7 = 0x37 - uVar6;
      iVar9 = iVar7 >> 0x1f;
    }
    else {
      FUN_414ef416(local_1d0,&local_210,~(uint)local_1b8 & 0x3f,0);
      iVar7 = 0x38;
      iVar9 = 0;
    }
    FUN_414ef416(local_1d0,&local_210,iVar7,iVar9);
    FUN_414ef416(local_1d0,&local_218,8,0);
    uStack_19c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_1a0 = 0;
    local_198 = 0;
    local_190 = 0;
    local_188 = 0;
    local_180 = 0;
    local_178 = 0;
    _local_1b8 = 0;
    local_1b0 = iVar1;
    uStack_1ac = uVar4;
    uStack_1a8 = uVar11;
    uStack_1a4 = uVar12;
    uStack_194 = uStack_19c;
    uStack_18c = uStack_19c;
    uStack_184 = uStack_19c;
    uStack_17c = uStack_19c;
    uStack_174 = uStack_19c;
    iVar1 = QByteArray::data((QByteArray *)(*in_r1 + 0x1a8));
    FUN_414f1154(local_1d0[0],iVar1);
    FUN_414f1154(local_1d0[1],iVar1 + 4);
    FUN_414f1154(local_1c8,iVar1 + 8);
    FUN_414f1154(local_1c4,iVar1 + 0xc);
    FUN_414f1154(local_1c0,iVar1 + 0x10);
    break;
  case 3:
    memcpy(local_1d0,piVar10 + 2,0x74);
    QByteArray::resize((QByteArray *)(piVar10 + 0x6a),0x1c);
    uVar4 = QByteArray::data((QByteArray *)(*in_r1 + 0x1a8));
    FUN_414f0644(local_1d0,uVar4);
    break;
  case 4:
    memcpy(local_1d0,piVar10 + 2,0x74);
    QByteArray::resize((QByteArray *)(piVar10 + 0x6a),0x20);
    uVar4 = QByteArray::data((QByteArray *)(*in_r1 + 0x1a8));
    FUN_414f078e(local_1d0,uVar4);
    break;
  case 5:
    memcpy(local_1d0,piVar10 + 2,0xe0);
    QByteArray::resize((QByteArray *)(piVar10 + 0x6a),0x30);
    uVar4 = QByteArray::data((QByteArray *)(*in_r1 + 0x1a8));
    FUN_414f07e4(local_1d0,uVar4);
    break;
  case 6:
    memcpy(local_1d0,piVar10 + 2,0xe0);
    QByteArray::resize((QByteArray *)(piVar10 + 0x6a),0x40);
    uVar4 = QByteArray::data((QByteArray *)(*in_r1 + 0x1a8));
    FUN_414f09c2(local_1d0,uVar4);
    break;
  case 7:
    memcpy(local_1d0,piVar10 + 2,0x1a0);
    iVar1 = 0x1c;
    goto LAB_414f10be;
  case 8:
    memcpy(local_1d0,piVar10 + 2,0x1a0);
    iVar1 = 0x20;
    goto LAB_414f10be;
  case 9:
    memcpy(local_1d0,piVar10 + 2,0x1a0);
    iVar1 = 0x30;
    goto LAB_414f10be;
  case 10:
    memcpy(local_1d0,piVar10 + 2,0x1a0);
    iVar1 = 0x40;
LAB_414f10be:
    QByteArray::resize((QByteArray *)(piVar10 + 0x6a),iVar1);
    uVar4 = QByteArray::data((QByteArray *)(*in_r1 + 0x1a8));
    FUN_414ef890(local_1d0,uVar4);
  }
  iVar1 = *(int *)(*in_r1 + 0x1a8);
LAB_414f0d5c:
  *in_r0 = iVar1;
  FUN_414d5462();
  return;
}
