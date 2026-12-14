// 功能：实现 FT_Get_Advances：查询、读取或获取所需数据；调用 CARRY4、FT_MulDiv、FT_Load_Glyph，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FT_Get_Advances
// 地址：0x1c31c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FT_Get_Advances(int param_1,uint param_2,uint param_3,uint param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  code *pcVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;

  if (param_1 == 0) {
    return 0x23;
  }
  uVar8 = param_2 + param_3;
  uVar3 = *(uint *)(param_1 + 0x10);
  bVar12 = uVar3 < uVar8;
  uVar2 = uVar8;
  if (!bVar12) {
    uVar2 = param_2;
  }
  bVar11 = uVar3 == uVar2;
  bVar13 = uVar3 < param_2;
  if ((bVar12 || bVar13) || bVar11) {
    uVar3 = 1;
  }
  if ((!bVar12 && !bVar13) && !bVar11) {
    uVar3 = 0;
  }
  if (uVar3 != 0 || CARRY4(param_2,param_3)) {
    return 0x10;
  }
  if (param_3 != 0) {
    pcVar10 = *(code **)(*(int *)(*(int *)(param_1 + 0x60) + 0xc) + 0x54);
    if ((pcVar10 != (code *)0x0) && (((param_4 & 3) != 0 || ((param_4 & 0xfffff) >> 0x10 == 1)))) {
      uVar2 = (*pcVar10)(param_1,param_2,param_3,param_4,param_5);
      if (uVar2 == 0) {
        if ((param_4 & 1) != 0) {
          return 0;
        }
        iVar4 = *(int *)(param_1 + 0x58);
        if (iVar4 == 0) {
          return 0x24;
        }
        uVar7 = *(undefined4 *)(iVar4 + 0x14);
        if ((param_4 & 0x10) == 0) {
          uVar7 = *(undefined4 *)(iVar4 + 0x10);
        }
        puVar5 = param_5;
        if (param_3 != 0) {
          do {
            uVar1 = FT_MulDiv(*puVar5,uVar7,0x40);
            puVar6 = puVar5 + 1;
            *puVar5 = uVar1;
            puVar5 = puVar6;
          } while (puVar6 != param_5 + param_3);
        }
        return 0;
      }
      if ((uVar2 & 0xff) != 7) {
        return uVar2;
      }
    }
    if ((param_4 & 0x20000000) != 0) {
      return 7;
    }
    piVar9 = param_5 + -1;
    do {
      uVar2 = FT_Load_Glyph(param_1,param_2,param_4 | 0x100);
      if (uVar2 != 0) {
        return uVar2;
      }
      if ((param_4 & 0x10) == 0) {
        iVar4 = *(int *)(*(int *)(param_1 + 0x54) + 0x40);
      }
      else {
        iVar4 = *(int *)(*(int *)(param_1 + 0x54) + 0x44);
      }
      param_2 = param_2 + 1;
      piVar9 = piVar9 + 1;
      *piVar9 = iVar4 << 10;
    } while (param_2 != uVar8);
  }
  return 0;
}
