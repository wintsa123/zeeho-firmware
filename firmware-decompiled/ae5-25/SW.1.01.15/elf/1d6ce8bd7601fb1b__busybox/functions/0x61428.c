// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_0009d060、FUN_00090b98、FUN_0001d8e8、FUN_00090b6e，使用字符串 "/etc/iproute2/rt_%s"，并访问全局量 DAT_000d9bdc，根据条件分支处理。
// 名称：FUN_00061428
// 地址：0x61428
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00061428(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined **ppuVar10;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [52];

  if (DAT_000d9bdc != 0) {
    return;
  }
  DAT_000d9bdc = FUN_000976be(0x1008);
  puVar9 = (undefined4 *)(DAT_000d9bdc + 8);
  ppuVar10 = (undefined **)&DAT_000a3f2c;
  puVar7 = puVar9;
  do {
    puVar8 = puVar7 + 2;
    puVar5 = *ppuVar10;
    puVar6 = ppuVar10[1];
    ppuVar10 = ppuVar10 + 2;
    *puVar7 = puVar5;
    puVar7[1] = puVar6;
    puVar7 = puVar8;
  } while (ppuVar10 != &PTR_DAT_000a3f5c);
  *puVar8 = &DAT_000b3cf9;
  FUN_0009d060(auStack_44,"/etc/iproute2/rt_%s",0xb2d34);
  iVar1 = FUN_00090b98(auStack_44,0x804c5);
  do {
    iVar2 = FUN_0001d8e8(iVar1,&uStack_4c,0x470202,&DAT_000aa7bc);
    if (iVar2 == 0) {
LAB_0006124c:
      FUN_00090b6e(iVar1);
      return;
    }
    uVar3 = FUN_00096e28(uStack_4c,0);
    if (0x3ff < uVar3) {
      FUN_000974ac("database %s is corrupted at line %d",0xb2d34,*(undefined4 *)(iVar1 + 0x18));
      goto LAB_0006124c;
    }
    uVar4 = FUN_00097514(uStack_48);
    puVar9[uVar3] = uVar4;
  } while( true );
}
