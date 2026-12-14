// 功能：实现 avpriv_dca_convert_bitstream：转换、编码或序列化数据；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：avpriv_dca_convert_bitstream
// 地址：0xb2a54
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint * avpriv_dca_convert_bitstream(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *unaff_r6;
  uint uVar10;
  uint *puVar11;

  puVar4 = param_3;
  if (param_2 <= param_4) {
    puVar4 = param_2;
  }
  uVar2 = *param_1;
  if (param_2 <= param_4) {
    unaff_r6 = puVar4;
  }
  uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  if (param_4 < param_2) {
    unaff_r6 = param_4;
    puVar4 = param_4;
  }
  uVar8 = (uint)(ushort)*param_1;
  if (uVar2 == 0xfe7f0180) {
    iVar7 = (int)((int)unaff_r6 + 1) >> 1;
    if (0 < iVar7) {
      puVar4 = param_3;
      while( true ) {
        *(ushort *)puVar4 = (ushort)(uVar8 << 8) | (ushort)(uVar8 >> 8);
        if ((uint *)((int)puVar4 + 2) == (uint *)((int)param_3 + iVar7 * 2)) break;
        param_1 = (uint *)((int)param_1 + 2);
        uVar8 = (uint)*(ushort *)param_1;
        puVar4 = (uint *)((int)puVar4 + 2);
      }
      return unaff_r6;
    }
  }
  else {
    if (uVar2 < 0xfe7f0181) {
      if (uVar2 != 0x1fffe800) {
        if (uVar2 == 0x7ffe8001) {
          memcpy(param_3,param_1,(size_t)puVar4);
          return unaff_r6;
        }
        return (uint *)0xbebbb1b7;
      }
    }
    else if (uVar2 != 0xff1f00e8) {
      return (uint *)0xbebbb1b7;
    }
    iVar7 = (int)((int)unaff_r6 + 1) >> 1;
    if ((int)param_4 < 0) {
      param_3 = (uint *)0x0;
    }
    if (0 < iVar7) {
      puVar11 = (uint *)((int)param_1 + iVar7 * 2);
      uVar10 = 0x20;
      uVar6 = 0;
      puVar5 = param_3;
      puVar4 = param_3;
      uVar3 = uVar6;
      if (uVar2 == 0x1fffe800) {
        while( true ) {
          uVar3 = 0xe - uVar10;
          uVar9 = (uVar8 & 0x3f) << 8 | uVar8 >> 8;
          uVar8 = uVar6 << (uVar10 & 0xff);
          uVar2 = uVar10;
          if (0xe < (int)uVar10) {
            uVar6 = uVar9 | uVar6 << 0xe;
            uVar2 = uVar10 - 0xe;
          }
          bVar1 = (int)uVar10 < 0xf;
          puVar4 = puVar5;
          uVar10 = uVar2;
          if (bVar1) {
            uVar10 = uVar2 + 0x12;
            uVar8 = uVar9 >> (uVar3 & 0xff) | uVar8;
            puVar4 = puVar5 + 1;
            *puVar5 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                      uVar8 >> 0x18;
            uVar6 = uVar9;
          }
          if ((uint *)((int)param_1 + 2) == puVar11) break;
          uVar8 = (uint)*(ushort *)((int)param_1 + 2);
          puVar5 = puVar4;
          param_1 = (uint *)((int)param_1 + 2);
        }
      }
      else {
        while( true ) {
          uVar6 = uVar8 & 0x3fff;
          uVar2 = uVar10;
          if ((int)uVar10 < 0xf) {
            uVar2 = uVar10 + 0x12;
          }
          uVar8 = uVar6 >> (0xe - uVar10 & 0xff) | uVar3 << (uVar10 & 0xff);
          if ((int)uVar10 < 0xf) {
            *puVar4 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                      uVar8 >> 0x18;
            uVar10 = uVar2;
            puVar4 = puVar4 + 1;
          }
          else {
            uVar6 = uVar6 | uVar3 << 0xe;
            uVar10 = uVar2 - 0xe;
          }
          if (puVar11 == (uint *)((int)param_1 + 2)) break;
          uVar8 = (uint)*(ushort *)((int)param_1 + 2);
          uVar3 = uVar6;
          param_1 = (uint *)((int)param_1 + 2);
        }
      }
      if (uVar10 != 0x20) {
        iVar7 = uVar6 << (uVar10 & 0xff);
        puVar11 = (uint *)((int)puVar4 + (0x1f - uVar10 >> 3) + 1);
        puVar5 = puVar4;
        do {
          puVar4 = (uint *)((int)puVar5 + 1);
          *(char *)puVar5 = (char)((uint)iVar7 >> 0x18);
          iVar7 = iVar7 << 8;
          puVar5 = puVar4;
        } while (puVar4 != puVar11);
      }
      return (uint *)(((int)puVar4 - (int)param_3) * 8 >> 3);
    }
    unaff_r6 = (uint *)0x0;
  }
  return unaff_r6;
}
