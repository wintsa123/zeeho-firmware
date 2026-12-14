// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_0009d060、FUN_00090b98、FUN_0001d8e8、FUN_00090b6e，使用字符串 "/etc/iproute2/rt_%s"，并访问全局量 DAT_000d9bd8，根据条件分支处理。
// 名称：FUN_00061314
// 地址：0x61314
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00061314(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [44];

  if (DAT_000d9bd8 != 0) {
    return;
  }
  DAT_000d9bd8 = FUN_000976be(0x1008);
  puVar1 = (undefined4 *)(DAT_000d9bd8 + 8);
  *puVar1 = "0";
  FUN_0009d060(auStack_44,"/etc/iproute2/rt_%s","dsfield");
  iVar2 = FUN_00090b98(auStack_44,0x804c5);
  do {
    iVar3 = FUN_0001d8e8(iVar2,&uStack_4c,0x470202,&DAT_000aa7bc);
    if (iVar3 == 0) {
LAB_0006124c:
      FUN_00090b6e(iVar2);
      return;
    }
    uVar4 = FUN_00096e28(uStack_4c,0);
    if (0x3ff < uVar4) {
      FUN_000974ac("database %s is corrupted at line %d","dsfield",*(undefined4 *)(iVar2 + 0x18));
      goto LAB_0006124c;
    }
    uVar5 = FUN_00097514(uStack_48);
    puVar1[uVar4] = uVar5;
  } while( true );
}
