// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_0009d060、FUN_00090b98、FUN_0001d8e8、FUN_00090b6e，使用字符串 "global"，并访问全局量 DAT_000d9be4，根据条件分支处理。
// 名称：FUN_000613cc
// 地址：0x613cc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000613cc(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [44];

  if (DAT_000d9be4 != 0) {
    return;
  }
  iVar5 = FUN_000976be(0x1008);
  DAT_000d9be4 = iVar5;
  *(char **)(iVar5 + 8) = "global";
  *(char **)(iVar5 + 0x404) = "nowhere";
  *(char **)(iVar5 + 0x400) = "host";
  *(undefined1 **)(iVar5 + 0x3fc) = &LAB_000a8f8e_1;
  *(undefined1 **)(iVar5 + 0x328) = &LAB_000b2d28;
  FUN_0009d060(auStack_44,"/etc/iproute2/rt_%s",0xb2d2d);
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
      FUN_000974ac("database %s is corrupted at line %d",0xb2d2d,*(undefined4 *)(iVar1 + 0x18));
      goto LAB_0006124c;
    }
    uVar4 = FUN_00097514(uStack_48);
    *(undefined4 *)(iVar5 + 8 + uVar3 * 4) = uVar4;
  } while( true );
}
