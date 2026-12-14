// 功能：实现 odm_convert_to_db：转换、编码或序列化数据；使用字符串 " phydm_auto_dbg_engine_init"，并访问全局量 LAB_000ebaa4，根据条件分支处理，包含循环遍历。
// 名称：odm_convert_to_db
// 地址：0xeba44
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int odm_convert_to_db(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  bVar8 = param_2 == 0;
  if (param_2 == 0) {
    bVar8 = param_1 < 0xed4a555a;
  }
  if (bVar8) {
    uVar7 = param_2 << 3 | param_1 >> 0x1d;
    uVar6 = param_1 << 3;
    puVar3 = &db_invert_table;
    uVar2 = 0;
    do {
      for (; uVar2 < 3; uVar2 = uVar2 + 1 & 0xff) {
        bVar8 = uVar7 == 0;
        if (uVar7 == 0) {
          bVar8 = uVar6 <= *(uint *)(puVar3 + 0x1c);
        }
        if (bVar8) goto LAB_000ebaa4;
        puVar3 = puVar3 + 0x20;
      }
      bVar8 = param_2 == 0;
      if (param_2 == 0) {
        bVar8 = param_1 <= *(uint *)(puVar3 + 0x1c);
      }
      if (bVar8) break;
      uVar2 = uVar2 + 1 & 0xff;
      puVar3 = puVar3 + 0x20;
    } while (uVar2 != 0xc);
LAB_000ebaa4:
    puVar4 = (uint *)(&db_invert_table + uVar2 * 0x20);
    uVar5 = 0;
    do {
      if (uVar2 < 3) {
        bVar8 = uVar7 == 0;
        if (uVar7 == 0) {
          bVar8 = uVar6 <= *puVar4;
        }
        if (bVar8) {
          if (uVar2 == 0 && uVar5 == 0) {
            uVar2 = 0;
            uVar5 = 0;
            goto LAB_000ebb32;
          }
          bVar8 = uVar5 == 0;
          goto LAB_000ebb88;
        }
      }
      else if ((uVar2 - 3 & 0xff) < 9) {
        bVar8 = param_2 == 0;
        if (param_2 == 0) {
          bVar8 = param_1 <= *puVar4;
        }
        if (bVar8) {
          bVar8 = uVar5 == 0;
          if (uVar2 != 3 || uVar5 != 0) goto LAB_000ebb48;
          uVar2 = -param_2 - (uint)(0x13c < param_1);
          uVar6 = (param_2 - 1) + (uint)(0xfa < param_1);
          bVar8 = uVar2 <= uVar6;
          if (uVar6 == uVar2) {
            bVar8 = 0x13c - param_1 <= param_1 - 0xfb;
          }
          if (bVar8) {
            uVar5 = 0;
            uVar2 = 3;
          }
          else {
            uVar5 = 7;
            uVar2 = 2;
          }
          goto LAB_000ebb32;
        }
      }
      uVar5 = uVar5 + 1 & 0xff;
      puVar4 = puVar4 + 1;
    } while (uVar5 != 8);
    if (uVar2 < 3) {
      bVar8 = false;
LAB_000ebb88:
      param_1 = uVar6;
      param_2 = uVar7;
    }
    else {
      bVar8 = false;
    }
LAB_000ebb48:
    if (bVar8) {
      uVar6 = -param_2 - (uint)(*(uint *)(&db_invert_table + uVar2 * 0x20) < param_1);
      param_2 = param_2 - (param_1 < *(uint *)("\nphydm_auto_dbg_engine_init" + uVar2 * 0x20 + 0x19)
                          );
      bVar8 = uVar6 <= param_2;
      if (param_2 == uVar6) {
        bVar8 = *(uint *)(&db_invert_table + uVar2 * 0x20) - param_1 <=
                param_1 - *(uint *)("\nphydm_auto_dbg_engine_init" + uVar2 * 0x20 + 0x19);
      }
      if (bVar8) {
        uVar5 = 0;
      }
      else {
        uVar2 = uVar2 - 1 & 0xff;
        uVar5 = 7;
      }
    }
    else {
      uVar6 = -param_2 - (uint)(*(uint *)(&db_invert_table + (uVar2 * 8 + uVar5) * 4) < param_1);
      param_2 = param_2 - (param_1 < *(uint *)(&db_invert_table + (uVar2 * 8 + (uVar5 - 1)) * 4));
      bVar8 = uVar6 <= param_2;
      if (param_2 == uVar6) {
        bVar8 = *(uint *)(&db_invert_table + (uVar2 * 8 + uVar5) * 4) - param_1 <=
                param_1 - *(uint *)(&db_invert_table + (uVar2 * 8 + (uVar5 - 1)) * 4);
      }
      if (!bVar8) {
        uVar5 = uVar5 - 1 & 0xff;
      }
    }
LAB_000ebb32:
    iVar1 = uVar5 + 1 + uVar2 * 8;
  }
  else {
    iVar1 = 0x60;
  }
  return iVar1;
}
