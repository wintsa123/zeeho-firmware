// 功能：实现 mbedtls_base64_decode：解析输入并执行相应处理流程；操作全局量 LAB_0002c94a、DAT_0003f6e7，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_base64_decode
// 地址：0x2c924
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4
mbedtls_base64_decode(undefined1 *param_1,uint param_2,uint *param_3,byte *param_4,uint param_5)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;

  uVar11 = 0;
  uVar2 = 0;
  for (uVar9 = 0; uVar9 < param_5; uVar9 = uVar9 + 1) {
    iVar3 = 0;
    while( true ) {
      uVar10 = (uint)param_4[uVar9];
      if (uVar10 != 0x20) break;
      uVar9 = uVar9 + 1;
      iVar3 = iVar3 + 1;
      if (param_5 == uVar9) goto LAB_0002c94a;
    }
    if (param_5 == uVar9) goto LAB_0002c94a;
    if ((param_5 - uVar9 < 2) || (uVar10 != 0xd)) {
      bVar12 = uVar10 == 10;
    }
    else {
      bVar12 = param_4[uVar9 + 1] == 10;
    }
    if (!bVar12) {
      if (iVar3 != 0) {
        return 0xffffffd4;
      }
      if (uVar10 == 0x3d) {
        uVar11 = uVar11 + 1;
        if (2 < uVar11) {
          return 0xffffffd4;
        }
      }
      else if ((param_4[uVar9] & 0x80) != 0) {
        return 0xffffffd4;
      }
      if ((&DAT_0003f6e7)[uVar10] == 0x7f) {
        return 0xffffffd4;
      }
      if (((byte)(&DAT_0003f6e7)[uVar10] < 0x40) && (uVar11 != 0)) {
        return 0xffffffd4;
      }
      uVar2 = uVar2 + 1;
    }
  }
  param_5 = uVar9;
LAB_0002c94a:
  if (uVar2 == 0) {
    *param_3 = 0;
    uVar4 = 0;
  }
  else {
    uVar2 = ((uVar2 >> 3) * 6 - uVar11) + ((uVar2 & 7) * 6 + 7 >> 3);
    if ((param_1 == (undefined1 *)0x0) || (param_2 < uVar2)) {
      uVar4 = 0xffffffd6;
      *param_3 = uVar2;
    }
    else {
      iVar8 = 3;
      iVar3 = 0;
      puVar5 = param_1;
      pbVar6 = param_4;
      uVar2 = 0;
      while (uVar9 = uVar2, param_4 + param_5 != pbVar6) {
        pbVar7 = pbVar6 + 1;
        bVar1 = *pbVar6;
        uVar11 = bVar1 - 10 & 0xff;
        pbVar6 = pbVar7;
        if ((0x16 < uVar11) || (uVar2 = uVar9, (0x400009U >> uVar11 & 1) == 0)) {
          iVar3 = iVar3 + 1;
          if ((byte)(&DAT_0003f6e7)[bVar1] == 0x40) {
            iVar8 = iVar8 + -1;
          }
          uVar2 = (byte)(&DAT_0003f6e7)[bVar1] & 0x3f | uVar9 << 6;
          if (iVar3 == 4) {
            if (iVar8 == 0) {
              iVar3 = 0;
            }
            else {
              *puVar5 = (char)((uVar9 & 0x3ffffff) >> 10);
              if (iVar8 == 1) {
                puVar5 = puVar5 + 1;
              }
              else {
                if (iVar8 != 2) {
                  puVar5[2] = (char)uVar2;
                }
                puVar5[1] = (char)((uVar9 & 0x3ffffff) >> 2);
                if (iVar8 != 2) {
                  puVar5 = puVar5 + 3;
                }
                else {
                  puVar5 = puVar5 + 2;
                }
              }
              iVar3 = 0;
            }
          }
        }
      }
      uVar4 = 0;
      *param_3 = (int)puVar5 - (int)param_1;
    }
  }
  return uVar4;
}
