// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080540、FUN_00073150、FUN_00099060、FUN_0008f5c0、FUN_000996fa，操作全局量 DAT_000d9a80、LAB_000741fa，根据条件分支处理，包含循环遍历。
// 名称：FUN_000741d0
// 地址：0x741d0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000741d0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int extraout_r3;
  undefined2 local_118;
  undefined2 local_116;
  undefined1 local_114;
  undefined1 local_113;
  undefined2 local_112;
  undefined1 auStack_110 [248];

  iVar3 = FUN_00080540();
  puVar2 = DAT_000d9a80;
  if (DAT_000d9a80[0xf] == 0) {
    DAT_000d9a80[0xf] = iVar3;
  }
  iVar7 = puVar2[0xc];
  if (iVar7 != 0) {
    if (puVar2[0xe] == 0) goto LAB_000741fa;
    if ((uint)(iVar3 - puVar2[0xf]) <= (uint)puVar2[0xe]) goto LAB_000741fa;
  }
  while( true ) {
    iVar3 = FUN_00073150();
    iVar7 = extraout_r3;
LAB_000741fa:
    if (0 < iVar7) {
      puVar2[0xc] = iVar7 + -1;
    }
    if ((puVar2[0xd] != 0) && ((undefined *)(iVar3 - puVar2[0xd]) < &UNK_0007a121)) break;
    puVar6 = puVar2 + 5;
    local_118 = FUN_00099060(1);
    local_116 = FUN_00099060(0x800);
    local_114 = *(undefined1 *)((int)puVar2 + 0x13);
    local_113 = 4;
    if ((int)(DAT_000d9a98 << 0x1d) < 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 1;
    }
    local_112 = FUN_00099060(uVar4);
    puVar5 = (undefined4 *)FUN_0008f5c0(auStack_110,puVar6,local_114);
    *puVar5 = *puVar2;
    if ((DAT_000d9a98 & 4) == 0) {
      puVar6 = puVar2 + 10;
    }
    puVar6 = (undefined4 *)FUN_0008f5c0(puVar5 + 1,puVar6,local_114);
    *puVar6 = puVar2[1];
    iVar7 = (int)puVar6 + (4 - (int)&local_118);
    iVar3 = FUN_000996fa(3,&local_118,iVar7,0,puVar2 + 7,0x14);
    if (iVar7 == iVar3) {
      uVar4 = FUN_00080540();
      puVar6 = DAT_000d9a80;
      piVar1 = DAT_000d9a80 + 0x10;
      DAT_000d9a80[0xd] = uVar4;
      puVar6[0x10] = *piVar1 + 1;
      if (-1 < (int)(DAT_000d9a98 << 0x19)) {
        puVar6[0x11] = puVar6[0x11] + 1;
      }
    }
    if ((puVar2[0xc] != 0) || (-1 < (int)(DAT_000d9a98 << 0x1f))) break;
  }
  FUN_0009ea28(1);
  return;
}
