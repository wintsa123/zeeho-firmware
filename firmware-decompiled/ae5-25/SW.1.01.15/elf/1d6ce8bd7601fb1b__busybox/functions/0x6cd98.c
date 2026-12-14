// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_000869d8、FUN_0001dabc、FUN_0001d8e8、FUN_0006cc8c，使用字符串 "/etc/mactab"，并访问全局量 DAT_000b60b9，根据条件分支处理。
// 名称：FUN_0006cd98
// 地址：0x6cd98
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006cd98(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *local_158;
  int *local_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  uint local_118;
  undefined4 local_114;
  undefined4 uStack_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 local_104;
  undefined4 uStack_100;
  undefined4 local_fc;
  undefined1 auStack_f8 [96];
  undefined1 auStack_98 [116];

  local_154 = (int *)0x0;
  local_158 = "/etc/mactab";
  iVar1 = FUN_000911d4(param_2,&DAT_000b60b9,&local_158);
  if (iVar1 << 0x1f < 0) {
    FUN_000869d8(DAT_000d9a58,0,0x80);
    DAT_000d91b0 = DAT_000d91b0 | 2;
  }
  piVar5 = (int *)(param_2 + DAT_000d91f4 * 4);
  if (*(int *)(param_2 + DAT_000d91f4 * 4) == 0) {
    uVar2 = FUN_0001dabc(local_158);
    while (iVar1 = FUN_0001d8e8(uVar2,&local_150,0x470202,&DAT_000aa7bc), iVar1 != 0) {
      FUN_0006cc8c(&local_154,local_150,uStack_14c);
    }
    FUN_00090b6e(uVar2);
  }
  else {
    do {
      if (piVar5[1] == 0) {
        FUN_000812cc();
      }
      FUN_0006cc8c(&local_154,*piVar5);
      piVar5 = piVar5 + 2;
    } while (*piVar5 != 0);
  }
  uVar2 = FUN_00080d04(2,2,0);
  iVar1 = FUN_00090b98("/proc/net/dev",FUN_00080ebc + 1);
  do {
    do {
      if ((local_154 == (int *)0x0) ||
         (iVar3 = FUN_0001d8e8(iVar1,&local_150,0x470202,&DAT_000b7127), iVar3 == 0)) {
        return 0;
      }
    } while (*(int *)(iVar1 + 0x18) < 3);
    uVar8 = 0;
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar6 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_148 = 0;
    local_138 = (undefined4 *)0x0;
    local_130 = 0;
    uStack_144 = uVar9;
    uStack_140 = uVar10;
    uStack_13c = uVar6;
    uStack_134 = uVar9;
    uStack_12c = uVar9;
    FUN_000973fc(&local_148,local_150);
    local_128 = 1;
    local_138 = &local_128;
    local_124 = uVar8;
    uStack_120 = uVar9;
    uStack_11c = uVar10;
    local_118 = uVar6;
    local_114 = uVar8;
    uStack_110 = uVar9;
    local_10c = uVar8;
    uStack_108 = uVar9;
    local_104 = uVar8;
    uStack_100 = uVar9;
    FUN_00098b08(uVar2,0x8946,&local_148);
    FUN_0008b6e8(auStack_f8,0,0xc0);
    local_fc = 3;
    local_138 = &local_fc;
    FUN_00098b08(uVar2,0x8946,&local_148);
    FUN_00098b08(uVar2,0x8927,&local_148);
    uVar6 = local_118 & 0xff;
    for (piVar5 = local_154; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      if (((((piVar5[4] == 0) || (iVar3 = FUN_0008b8ec(piVar5[4],auStack_98), iVar3 == 0)) &&
           ((piVar5[5] == 0 || (iVar3 = FUN_0008b8ec(piVar5[5],auStack_f8), iVar3 == 0)))) &&
          ((piVar5[6] == 0xffffffff || (piVar5[6] == uVar6)))) &&
         ((piVar5[3] == 0 || (iVar3 = FUN_0008b2c4(piVar5[3],(int)&local_138 + 2,6), iVar3 == 0))))
      {
        iVar7 = piVar5[2];
        iVar3 = FUN_0008b8ec(&local_148,iVar7);
        if (iVar3 != 0) {
          FUN_0008b908(&local_138,iVar7);
          FUN_0009747a(uVar2,0x8923,&local_148,"can\'t change ifname %s to %s",&local_148,piVar5[2])
          ;
        }
        puVar4 = (undefined4 *)piVar5[1];
        if (puVar4 == (undefined4 *)0x0) {
          local_154 = (int *)*piVar5;
        }
        else {
          *puVar4 = (int *)*piVar5;
        }
        if (*piVar5 != 0) {
          *(undefined4 **)(*piVar5 + 4) = puVar4;
        }
        break;
      }
    }
  } while( true );
}
