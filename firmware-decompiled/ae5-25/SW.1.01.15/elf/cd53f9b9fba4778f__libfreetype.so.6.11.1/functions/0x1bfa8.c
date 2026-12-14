// 功能：实现 FT_Load_Glyph：查询、读取或获取所需数据；调用 ft_glyphslot_free_bitmap、FT_Outline_Check、FT_MulDiv、FT_Lookup_Renderer、FT_Outline_Transform，操作全局量 LAB_0001c058、LAB_0001c124，根据条件分支处理，读写参数对象字段。
// 名称：FT_Load_Glyph
// 地址：0x1bfa8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Load_Glyph(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  int *piVar14;
  uint uVar15;
  bool bVar16;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x58) == 0)) ||
     (iVar9 = *(int *)(param_1 + 0x54), iVar9 == 0)) {
    return 0x23;
  }
  ft_glyphslot_free_bitmap(iVar9);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar13 = (undefined4 *)(iVar9 + 0x6c);
  *(undefined4 *)(iVar9 + 0x18) = 0;
  *(undefined4 *)(iVar9 + 0x1c) = uVar3;
  *(undefined4 *)(iVar9 + 0x20) = uVar6;
  *(undefined4 *)(iVar9 + 0x24) = uVar1;
  *(undefined4 *)(iVar9 + 0x28) = 0;
  *(undefined4 *)(iVar9 + 0x2c) = uVar3;
  *(undefined4 *)(iVar9 + 0x30) = uVar6;
  *(undefined4 *)(iVar9 + 0x34) = uVar1;
  *puVar13 = 0;
  *(undefined4 *)(iVar9 + 0x70) = uVar3;
  *(undefined4 *)(iVar9 + 0x74) = uVar6;
  *(undefined4 *)(iVar9 + 0x78) = uVar1;
  *(undefined4 *)(iVar9 + 0x78) = 0;
  *(undefined4 *)(iVar9 + 0x7c) = uVar3;
  *(undefined1 *)(iVar9 + 0x5e) = 0;
  puVar4 = *(undefined4 **)(param_1 + 0x60);
  *(undefined4 *)(iVar9 + 0x4c) = 0;
  *(undefined4 *)(iVar9 + 0x50) = 0;
  iVar7 = puVar4[1];
  *(undefined4 *)(iVar9 + 0x54) = 0;
  *(undefined4 *)(iVar9 + 100) = 0;
  *(undefined4 *)(iVar9 + 0x68) = 0;
  piVar14 = *(int **)(iVar7 + 0xa0);
  bVar16 = (int)(param_3 << 0x15) < 0;
  if (bVar16) {
    param_3 = param_3 | 0x800;
  }
  *(undefined4 *)(iVar9 + 0x80) = 0;
  *(undefined4 *)(iVar9 + 0x84) = 0;
  if (bVar16) {
    param_3 = param_3 | 1;
  }
  *(undefined4 *)(iVar9 + 0x88) = 0;
  *(undefined4 *)(iVar9 + 0x8c) = 0;
  *(undefined4 *)(iVar9 + 0x98) = 0;
  *(undefined4 *)(iVar9 + 0x48) = 0;
  *(undefined4 *)(iVar9 + 0x38) = 0;
  *(undefined4 *)(iVar9 + 0x3c) = 0;
  *(undefined4 *)(iVar9 + 0x90) = 0;
  *(undefined4 *)(iVar9 + 0x94) = 0;
  if ((int)(param_3 << 0x1f) < 0) {
    param_3 = param_3 & 0xfffffffb | 10;
  }
  if (((piVar14 == (int *)0x0) || ((param_3 & 0x8002) != 0)) ||
     (((*(uint *)*puVar4 & 0x300) != 0x100 || (iVar7 = *(int *)(param_1 + 8), iVar7 << 0x12 < 0))))
  goto LAB_0001c058;
  if ((param_3 & 0x800) == 0) {
    piVar11 = *(int **)(param_1 + 0x80);
    if (piVar11[2] == 0) {
      if (*piVar11 != 0) goto LAB_0001c124;
    }
    else if (*piVar11 == 0) goto LAB_0001c124;
  }
  else {
LAB_0001c124:
    if ((((int)(param_3 << 0x1a) < 0) || (-1 < (int)(*(uint *)*puVar4 << 0x15))) ||
       ((((param_3 & 0xfffff) >> 0x10 == 1 || (*(char *)(*(int *)(param_1 + 0x80) + 0x34) != '\0'))
        || ((((iVar7 << 0x1c < 0 && (*(int *)(param_1 + 0x2b8) != 0)) &&
             (*(short *)(param_1 + 0x11e) == 0)) &&
            ((*(int *)(param_1 + 0x274) == 0 && (*(int *)(param_1 + 0x27c) == 0)))))))) {
      if ((-1 < iVar7 << 0x1e) ||
         ((((int)(param_3 << 0x1c) < 0 ||
           (iVar7 = (**(code **)(puVar4[3] + 0x48))
                              (iVar9,*(undefined4 *)(param_1 + 0x58),param_2,param_3 | 0x4000),
           iVar7 != 0)) || (iVar7 = 0, *(int *)(iVar9 + 0x48) != 0x62697473)))) {
        iVar10 = *(int *)(param_1 + 0x80);
        uVar3 = *(undefined4 *)(param_1 + 0x58);
        iVar7 = *(int *)(*piVar14 + 0x14);
        uVar6 = *(undefined4 *)(iVar10 + 0x18);
        *(undefined4 *)(iVar10 + 0x18) = 0;
        iVar7 = (**(code **)(iVar7 + 0xc))(piVar14,iVar9,uVar3,param_2,param_3);
        *(undefined4 *)(iVar10 + 0x18) = uVar6;
      }
      goto LAB_0001c082;
    }
  }
LAB_0001c058:
  iVar7 = (**(code **)(puVar4[3] + 0x48))(iVar9,*(undefined4 *)(param_1 + 0x58),param_2,param_3);
  if (iVar7 != 0) {
    return iVar7;
  }
  iVar7 = 0;
  if (*(int *)(iVar9 + 0x48) == 0x6f75746c) {
    iVar7 = FT_Outline_Check(puVar13);
    if (iVar7 != 0) {
      return iVar7;
    }
    iVar7 = 0;
    if (-1 < (int)(param_3 << 0x1e)) {
      if ((int)(param_3 << 0x1b) < 0) {
        uVar5 = *(uint *)(iVar9 + 0x30);
        uVar15 = uVar5 & 0xffffffc0;
        uVar12 = *(uint *)(iVar9 + 0x2c) & 0xffffffc0;
        *(uint *)(iVar9 + 0x18) =
             (*(int *)(iVar9 + 0x18) + *(uint *)(iVar9 + 0x2c) + 0x3f & 0xffffffc0) - uVar12;
        *(uint *)(iVar9 + 0x2c) = uVar12;
        *(uint *)(iVar9 + 0x30) = uVar15;
        *(uint *)(iVar9 + 0x1c) = (*(int *)(iVar9 + 0x1c) + uVar5 + 0x3f & 0xffffffc0) - uVar15;
        *(uint *)(iVar9 + 0x20) = *(uint *)(iVar9 + 0x20) & 0xffffffc0;
        *(uint *)(iVar9 + 0x24) = *(int *)(iVar9 + 0x24) + 0x3fU & 0xffffffc0;
      }
      else {
        uVar12 = *(uint *)(iVar9 + 0x20);
        uVar15 = uVar12 & 0xffffffc0;
        *(uint *)(iVar9 + 0x20) = uVar15;
        uVar5 = *(int *)(iVar9 + 0x24) + 0x3fU & 0xffffffc0;
        *(uint *)(iVar9 + 0x18) = (*(int *)(iVar9 + 0x18) + uVar12 + 0x3f & 0xffffffc0) - uVar15;
        *(uint *)(iVar9 + 0x1c) =
             uVar5 - (*(int *)(iVar9 + 0x24) - *(int *)(iVar9 + 0x1c) & 0xffffffc0U);
        *(uint *)(iVar9 + 0x24) = uVar5;
        *(uint *)(iVar9 + 0x2c) = *(uint *)(iVar9 + 0x2c) & 0xffffffc0;
        *(uint *)(iVar9 + 0x30) = *(uint *)(iVar9 + 0x30) & 0xffffffc0;
      }
      iVar7 = 0;
      *(uint *)(iVar9 + 0x28) = *(int *)(iVar9 + 0x28) + 0x20U & 0xffffffc0;
      *(uint *)(iVar9 + 0x34) = *(int *)(iVar9 + 0x34) + 0x20U & 0xffffffc0;
    }
  }
LAB_0001c082:
  if ((param_3 & 0x10) == 0) {
    *(undefined4 *)(iVar9 + 0x40) = *(undefined4 *)(iVar9 + 0x28);
    *(undefined4 *)(iVar9 + 0x44) = 0;
  }
  else {
    *(undefined4 *)(iVar9 + 0x40) = 0;
    *(undefined4 *)(iVar9 + 0x44) = *(undefined4 *)(iVar9 + 0x34);
  }
  if ((-1 < (int)(param_3 << 0x12)) && (*(int *)(param_1 + 8) << 0x1f < 0)) {
    iVar10 = *(int *)(param_1 + 0x58);
    uVar3 = FT_MulDiv(*(undefined4 *)(iVar9 + 0x38),*(undefined4 *)(iVar10 + 0x10),0x40);
    uVar6 = *(undefined4 *)(iVar10 + 0x14);
    *(undefined4 *)(iVar9 + 0x38) = uVar3;
    uVar3 = FT_MulDiv(*(undefined4 *)(iVar9 + 0x3c),uVar6,0x40);
    *(undefined4 *)(iVar9 + 0x3c) = uVar3;
  }
  if (((param_3 & 0x800) == 0) && (iVar10 = *(int *)(param_1 + 0x80), *(int *)(iVar10 + 0x18) != 0))
  {
    iVar8 = *(int *)(*(int *)(*(int *)(iVar9 + 4) + 0x60) + 4);
    iVar2 = *(int *)(iVar8 + 0x9c);
    if (((iVar2 == 0) || (*(int *)(iVar9 + 0x48) != *(int *)(iVar2 + 0x10))) &&
       (iVar2 = FT_Lookup_Renderer(iVar8,*(int *)(iVar9 + 0x48),0), iVar2 == 0)) {
      if (*(int *)(iVar9 + 0x48) == 0x6f75746c) {
        iVar2 = *(int *)(iVar10 + 0x18);
        if (iVar2 << 0x1f < 0) {
          FT_Outline_Transform(puVar13,iVar10);
          iVar2 = *(int *)(iVar10 + 0x18);
        }
        if (iVar2 << 0x1e < 0) {
          FT_Outline_Translate
                    (puVar13,*(undefined4 *)(iVar10 + 0x10),*(undefined4 *)(iVar10 + 0x14));
        }
      }
    }
    else {
      iVar7 = (**(code **)(*(int *)(iVar2 + 0xc) + 0x2c))(iVar2,iVar9,iVar10,iVar10 + 0x10);
    }
    FT_Vector_Transform(iVar9 + 0x40,iVar10);
  }
  if (((iVar7 != 0) ||
      (*(int *)(iVar9 + 0x48) == 0x636f6d70 || *(int *)(iVar9 + 0x48) == 0x62697473)) ||
     (iVar7 = 0, (param_3 & 4) == 0)) {
    return iVar7;
  }
  uVar5 = (param_3 & 0xfffff) >> 0x10;
  if ((param_3 & 0xf0000) == 0) {
    if ((param_3 & 0x1000) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 2;
    }
  }
  if ((iVar9 == 0) || (*(int *)(iVar9 + 4) == 0)) {
    return 6;
  }
  iVar9 = FT_Render_Glyph_Internal
                    (*(undefined4 *)(*(int *)(*(int *)(iVar9 + 4) + 0x60) + 4),iVar9,uVar5);
  return iVar9;
}
