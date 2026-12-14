// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41012bb8、FUN_41012a5c、FUN_41013380、FUN_4100bef4、FUN_41012038，使用字符串 "warning: debug option `%s\' unknown; try LD_D…"，并访问全局量 DAT_41014099，根据条件分支处理。
// 名称：FUN_41000cbc
// 地址：0x41000cbc
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41000cbc(byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined1 local_38 [12];
  char *local_2c;

  puVar11 = local_38;
  bVar5 = *param_1;
  puVar10 = (undefined4 *)local_38;
  if (bVar5 != 0) {
    local_2c = "warning: debug option `%s\' unknown; try LD_DEBUG=help\n";
    do {
      if (((byte)(bVar5 - 0x20) < 0x1b) &&
         ((int)((0x4001001U >> (uint)(byte)(bVar5 - 0x20)) << 0x1f) < 0)) {
        pbVar9 = param_1 + 1;
      }
      else {
        bVar5 = param_1[1];
        if ((bVar5 & 0xdf) == 0 || (bVar5 == 0x3a || bVar5 == 0x2c)) {
          pbVar9 = param_1 + 1;
          uVar8 = 1;
        }
        else {
          uVar8 = 1;
          pbVar1 = param_1 + 2;
          do {
            pbVar9 = pbVar1;
            bVar5 = *pbVar9;
            uVar8 = uVar8 + 1;
            pbVar1 = pbVar9 + 1;
          } while ((bVar5 & 0xdf) != 0 && (bVar5 != 0x2c && bVar5 != 0x3a));
        }
        uVar4 = 4;
        iVar7 = 0;
        puVar6 = &DAT_41014099;
        while( true ) {
          if ((uVar4 == uVar8) && (iVar2 = FUN_41012bb8(param_1,puVar6), iVar2 == 0)) {
            DAT_410288a4 = 1;
            _rtld_global_ro = _rtld_global_ro | *(ushort *)(&UNK_410140cc + iVar7 * 0x36);
            bVar5 = *pbVar9;
            param_1 = pbVar9;
            goto joined_r0x41000d78;
          }
          iVar7 = iVar7 + 1;
          if (iVar7 == 0xb) break;
          uVar4 = (uint)(byte)puVar6[0x35];
          puVar6 = puVar6 + 0x36;
        }
        iVar2 = FUN_41012a5c(param_1,uVar8);
        iVar7 = -(iVar2 + 8U & 0xfffffff8);
        puVar11[iVar2 + iVar7 + 8] = 0;
        uVar3 = FUN_41013380(puVar11 + iVar7 + 8,param_1);
        FUN_4100bef4(2,local_2c,uVar3);
        puVar11 = puVar11 + iVar7;
      }
      bVar5 = *pbVar9;
      param_1 = pbVar9;
joined_r0x41000d78:
      puVar10 = (undefined4 *)puVar11;
    } while (bVar5 != 0);
  }
  if ((int)(_rtld_global_ro << 0x17) < 0) {
    DAT_4102892c = 0;
  }
  if (-1 < (int)(_rtld_global_ro << 0x15)) {
    return;
  }
  FUN_4100bef4(1,"Valid options for the LD_DEBUG environment variable are:\n\n");
  uVar8 = 4;
  puVar6 = &DAT_41014099;
  while( true ) {
    puVar10[1] = puVar6 + 10;
    *puVar10 = "  %.*s%s%s\n" + uVar8 + 9;
    FUN_4100bef4(1,"  %.*s%s%s\n",uVar8,puVar6);
    if (puVar6 + 0x36 == &UNK_410142eb) break;
    uVar8 = (uint)(byte)puVar6[0x35];
    puVar6 = puVar6 + 0x36;
  }
  FUN_4100bef4(1,
               "\nTo direct the debugging output into a file instead of standard output\na filename can be specified using the LD_DEBUG_OUTPUT environment variable.\n"
              );
                    /* WARNING: Subroutine does not return */
  FUN_41012038(0);
}
