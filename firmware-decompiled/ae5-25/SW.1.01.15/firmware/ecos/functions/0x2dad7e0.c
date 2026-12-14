// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d7f68a、FUN_ram_02dad76e、FUN_ram_02d10b6c、FUN_ram_02da6faa，使用字符串 "ERROR, %s:%d\t%s "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dad7e0
// 地址：0x2dad7e0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dad7e0(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;

  iVar9 = *(int *)(param_1 + 0x1d0);
  iVar10 = *(int *)(iVar9 + 0x2d814);
  if (param_3 != 4) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_seq.c",0x31a,
                     "process_vc1_metadata_simple_main");
  }
  puVar7 = (undefined1 *)(*(int *)(iVar9 + 0x2dbec) << 10 | 0x40000000);
  pbVar8 = puVar7 + 8;
  *puVar7 = 0xf;
  puVar7[1] = 10;
  puVar7[2] = 0xb;
  puVar7[3] = 0;
  puVar7[4] = 4;
  pbVar4 = param_2;
  do {
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
    *pbVar8 = bVar1;
    pbVar8 = pbVar8 + 1;
  } while (pbVar8 != puVar7 + 0xc);
  puVar5 = (undefined4 *)FUN_ram_02d7f68a(param_1);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_ram_02dad76e(iVar9,puVar5 + 1);
    *puVar5 = 1;
  }
  FUN_ram_02d10b6c(iVar10 + 0x5c,0,0x2e0);
  *(undefined1 *)(iVar10 + 0x336) = 1;
  *(undefined4 *)(iVar10 + 0x74) = *(undefined4 *)(iVar9 + 0x2fc14);
  uVar2 = *(undefined2 *)(iVar9 + 0x2fc0c);
  *(undefined2 *)(iVar10 + 0x60) = uVar2;
  uVar3 = *(undefined2 *)(iVar9 + 0x2fc08);
  *(undefined2 *)(iVar10 + 0x68) = uVar2;
  *(undefined2 *)(iVar10 + 0x62) = uVar3;
  *(undefined2 *)(iVar10 + 0x6a) = uVar3;
  *(undefined2 *)(iVar10 + 0x66) = uVar3;
  *(undefined4 *)(iVar10 + 0x7c) = 1;
  *(undefined2 *)(iVar10 + 100) = uVar2;
  *(undefined2 *)(iVar10 + 0x80) = 0x1e;
  uVar6 = (uint)(*param_2 >> 6);
  if (uVar6 != 2) {
    *(uint *)(iVar10 + 0x5c) = uVar6;
    *(uint *)(*(int *)(iVar9 + 0x2d814) + 8) = uVar6;
    *(byte *)(iVar10 + 0x32c) = *param_2 >> 1 & 7;
    *(byte *)(iVar10 + 0x32d) = (*param_2 & 1 | param_2[1]) << 4;
    *(byte *)(iVar10 + 0x318) = param_2[1] >> 3 & 1;
    *(byte *)(iVar10 + 0x319) = param_2[1] >> 1 & 1;
    bVar1 = param_2[2];
    *(byte *)(iVar10 + 0x31a) = bVar1 >> 7;
    *(byte *)(*(int *)(iVar9 + 0x2d814) + 0x3d) = bVar1 >> 7;
    *(byte *)(iVar10 + 0x31b) = param_2[2] >> 6 & 1;
    *(byte *)(iVar10 + 0x31d) = param_2[2] >> 4 & 3;
    *(byte *)(iVar10 + 0x31e) = param_2[2] >> 3 & 1;
    *(byte *)(iVar10 + 799) = param_2[2] >> 1 & 1;
    *(byte *)(iVar10 + 800) = param_2[2] & 1;
    *(byte *)(iVar10 + 0x321) = param_2[3] >> 7;
    *(byte *)(iVar10 + 0x322) = param_2[3] >> 4 & 7;
    *(uint *)(iVar10 + 0x324) = param_2[3] >> 2 & 3;
    *(byte *)(iVar10 + 0x330) = param_2[3] >> 1 & 1;
    bVar1 = param_2[3];
    *(byte *)(iVar10 + 0x32f) = bVar1 & 1;
    if ((bVar1 & 1) != 0) {
      if (*(int *)(iVar9 + 0x2d354) != 0) {
        FUN_ram_02da6faa(iVar9);
      }
      return;
    }
  }
  FUN_ram_02e6869e("[VC1] unsupported profile!!\n");
  FUN_ram_02d7f38e(param_1,3,0x6002);
  return;
}
