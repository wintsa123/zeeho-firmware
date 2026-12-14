// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00030a1c、FUN_0002313a、FUN_00038a1c、FUN_000232ae，使用字符串 "Interface is disabled"，并访问全局量 LAB_00030f10，根据条件分支处理。
// 名称：FUN_00030ef8
// 地址：0x30ef8
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00030ef8(int *param_1)

{
  int iVar1;
  char *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined1 auStack_13c [48];
  undefined1 auStack_10c [80];
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 *local_80;
  uint local_7c;
  undefined4 local_40;

  iVar6 = *param_1;
  iVar5 = *(int *)(iVar6 + 0xc);
  iVar7 = *(int *)(iVar6 + 0x464);
  if (param_1[0x148] == 0) {
    pcVar2 = "Interface is disabled";
LAB_00030f10:
    FUN_000337a0(5,pcVar2);
    return 0xffffffff;
  }
  if (param_1[0x18d] != 0) {
    pcVar2 = "Cannot set beacons during CSA period";
    goto LAB_00030f10;
  }
  param_1[0x168] = 1;
  iVar1 = FUN_00030a1c(param_1,auStack_10c);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_0002313a(param_1,&local_148,&local_144,&local_140);
  if (-1 < iVar1) {
    local_bc = local_148;
    local_b8 = local_144;
    local_b4 = local_140;
    local_7c = (*(byte *)(param_1 + 4) & 7) >> 2;
    *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xfb;
    local_40 = *(undefined4 *)(param_1[2] + 0x44c);
    if (iVar7 != 0) {
      iVar5 = FUN_00038a1c(auStack_13c,*(undefined4 *)(iVar5 + 0x40),*(undefined4 *)(iVar6 + 0x474),
                           *(undefined1 *)(iVar5 + 0x19),*(undefined4 *)(iVar5 + 0x1c),
                           *(undefined1 *)(iVar5 + 0x20),*(undefined4 *)(iVar5 + 0x120),
                           *(undefined4 *)(iVar5 + 0x138),*(undefined4 *)(iVar5 + 0x180),
                           *(undefined4 *)(iVar5 + 0x124),*(undefined1 *)(iVar5 + 0x140),
                           *(undefined1 *)(iVar5 + 0x141),*(undefined1 *)(iVar5 + 0x142),
                           *(undefined4 *)(iVar7 + 0x28),iVar7 + 0xac);
      if (iVar5 == 0) {
        local_80 = auStack_13c;
      }
    }
    iVar5 = 0;
    if ((param_1[0x147] != 0) && (pcVar3 = *(code **)(param_1[0x147] + 0x84), pcVar3 != (code *)0x0)
       ) {
      iVar5 = (*pcVar3)(param_1[0x148],auStack_10c);
    }
    FUN_000232ae(param_1,local_148,local_144,local_140);
    uVar4 = 0;
    if (iVar5 == 0) goto LAB_00030ff6;
    FUN_000337a0(5,"Failed to set beacon parameters");
  }
  uVar4 = 0xffffffff;
LAB_00030ff6:
  FUN_00030ed8(auStack_10c);
  return uVar4;
}
