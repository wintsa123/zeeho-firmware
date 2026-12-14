// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000126dc，使用字符串 "illegal UTF-8 sequence"，并访问全局量 LAB_00014826，根据条件分支处理。
// 名称：FUN_00014820
// 地址：0x14820
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

undefined4 FUN_00014820(ushort *param_1,byte *param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;

  pbVar3 = param_2;
  puVar5 = param_1;
LAB_00014826:
  do {
    puVar6 = puVar5;
    if (param_4 <= (uint)((int)pbVar3 - (int)param_2)) goto LAB_0001499c;
    uVar7 = param_4 - ((int)pbVar3 - (int)param_2);
    uVar2 = (uint)*pbVar3;
    if ((char)*pbVar3 < '\0') {
      if ((uVar2 & 0xe0) == 0xc0) {
        if (uVar7 == 1) {
LAB_000148f4:
          if ((uVar2 & 0xfc) == 0xf8) {
            if (uVar7 < 5) goto LAB_00014984;
            pbVar4 = pbVar3 + 5;
            uVar2 = (pbVar3[3] & 0x3f) << 6 |
                    (pbVar3[2] & 0x3f) << 0xc |
                    (uVar2 & 3) << 0x18 | (pbVar3[1] & 0x3f) << 0x12 | pbVar3[4] & 0x3f;
          }
          else {
LAB_00014938:
            if (((uVar2 & 0xfe) != 0xfc) || (uVar7 < 6)) {
LAB_00014984:
              FUN_000126dc("illegal UTF-8 sequence");
              return 0xffffffac;
            }
            pbVar4 = pbVar3 + 6;
            uVar2 = (pbVar3[4] & 0x3f) << 6 |
                    (pbVar3[3] & 0x3f) << 0xc |
                    pbVar3[5] & 0x3f | uVar2 << 0x1e | (pbVar3[1] & 0x3f) << 0x18 |
                    (pbVar3[2] & 0x3f) << 0x12;
          }
        }
        else {
          pbVar4 = pbVar3 + 2;
          uVar2 = (uVar2 & 0x1f) << 6 | pbVar3[1] & 0x3f;
        }
      }
      else if ((uVar2 & 0xf0) == 0xe0) {
        if (uVar7 < 3) goto LAB_00014938;
        pbVar4 = pbVar3 + 3;
        uVar2 = pbVar3[2] & 0x3f | (pbVar3[1] & 0x3f) << 6 | (uVar2 & 0xf) << 0xc;
      }
      else {
        if ((uVar2 & 0xf8) != 0xf0) goto LAB_000148f4;
        if (uVar7 < 4) goto LAB_00014984;
        pbVar4 = pbVar3 + 4;
        uVar2 = (pbVar3[2] & 0x3f) << 6 |
                pbVar3[3] & 0x3f | (uVar2 & 7) << 0x12 | (pbVar3[1] & 0x3f) << 0xc;
      }
    }
    else {
      pbVar4 = pbVar3 + 1;
    }
    uVar7 = (int)puVar5 - (int)param_1 >> 1;
    pbVar3 = pbVar4;
    if (0xffff < uVar2) {
      if (param_3 - uVar7 < 2) goto LAB_000149aa;
      *puVar5 = (ushort)((uVar2 - 0x10000 & 0xfffff) >> 10) | 0xd800;
      puVar5[1] = (ushort)uVar2 & 0x3ff | 0xdc00;
      puVar5 = puVar5 + 2;
      goto LAB_00014826;
    }
    if (param_3 == uVar7) goto LAB_000149aa;
    puVar6 = puVar5 + 1;
    *puVar5 = (ushort)uVar2;
    puVar5 = puVar6;
    if (uVar2 == 0) {
LAB_0001499c:
      if ((uint)((int)puVar6 - (int)param_1 >> 1) < param_3) {
        uVar1 = 0;
        *puVar6 = 0;
      }
      else {
LAB_000149aa:
        FUN_000126dc("name is too long");
        uVar1 = 0xffffffdc;
      }
      return uVar1;
    }
  } while( true );
}
