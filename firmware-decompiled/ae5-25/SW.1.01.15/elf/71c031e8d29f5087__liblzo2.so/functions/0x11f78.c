// 功能：实现 lzo1_decompress：处理相关业务逻辑；调用 memcpy，操作全局量 LAB_00012002、LAB_00012006，根据条件分支处理，包含循环遍历。
// 名称：lzo1_decompress
// 地址：0x11f78
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo1_decompress(byte *param_1,int param_2,undefined1 *param_3,int *param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar5;
  undefined1 *puVar4;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  undefined1 *__dest;
  size_t __n;

  pbVar11 = param_1 + param_2;
  if (param_1 < pbVar11) {
    __dest = param_3;
    do {
      while( true ) {
        uVar9 = (uint)*param_1;
        if (uVar9 < 0x20) break;
        pbVar7 = param_1 + 1;
        uVar10 = uVar9;
        if (uVar9 < 0xe0) {
          uVar10 = (uint)(*param_1 >> 5);
          param_1 = param_1 + 2;
        }
        if (0xdf < uVar9) {
          uVar10 = (uint)param_1[2];
          param_1 = param_1 + 3;
        }
        puVar2 = __dest + ~(uVar9 & 0x1f | (uint)*pbVar7 << 5);
        if (0xdf < uVar9) {
          uVar10 = uVar10 + 7;
        }
        *__dest = *puVar2;
        puVar3 = __dest + 1;
        *puVar3 = puVar2[1];
        puVar5 = puVar2 + 2;
        do {
          puVar4 = puVar5 + 1;
          puVar3 = puVar3 + 1;
          *puVar3 = *puVar5;
          puVar5 = puVar4;
        } while (puVar4 != puVar2 + uVar10 + 2);
        uVar9 = uVar10 + 2;
LAB_00012002:
        puVar2 = __dest + uVar9;
        __dest = puVar2;
        if (pbVar11 <= param_1) goto LAB_00012006;
      }
      pbVar7 = param_1 + 1;
      if (uVar9 != 0) {
LAB_0001201e:
        pbVar6 = __dest + -1;
        param_1 = pbVar7 + uVar9;
        do {
          pbVar8 = pbVar7 + 1;
          pbVar6 = pbVar6 + 1;
          *pbVar6 = *pbVar7;
          pbVar7 = pbVar8;
        } while (pbVar8 != param_1);
        goto LAB_00012002;
      }
      uVar9 = (uint)param_1[1];
      pbVar7 = param_1 + 2;
      if (uVar9 < 0xf8) {
        uVar9 = uVar9 + 0x20;
        goto LAB_0001201e;
      }
      iVar12 = uVar9 - 0xf8;
      if (iVar12 == 0) {
        __n = 0x118;
      }
      else {
        __n = 0x100;
        do {
          iVar12 = iVar12 + -1;
          __n = __n << 1;
        } while (iVar12 != 0);
      }
      puVar2 = __dest + __n;
      memcpy(__dest,pbVar7,__n);
      param_1 = pbVar7 + __n;
      __dest = puVar2;
    } while (param_1 < pbVar11);
LAB_00012006:
    iVar12 = (int)puVar2 - (int)param_3;
  }
  else {
    iVar12 = 0;
  }
  *param_4 = iVar12;
  if (pbVar11 == param_1) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}
