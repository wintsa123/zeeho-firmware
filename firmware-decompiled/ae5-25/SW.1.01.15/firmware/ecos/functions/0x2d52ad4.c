// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02db57b8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d52ad4
// 地址：0x2d52ad4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d52ad4(uint param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  ushort uVar6;
  int iVar7;
  byte bVar8;
  int unaff_gp;
  undefined1 auStack_36 [2];
  int local_34;

  uVar5 = 0;
  iVar3 = *(int *)(unaff_gp + -0x25c4);
  local_34 = 0;
  if ((iVar3 == 0) || (*(int **)(unaff_gp + -0x25c8) == (int *)0x0)) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x1fee,"DVD_PGC_AudioStmChg_");
    return 0xffffffff;
  }
  iVar7 = **(int **)(unaff_gp + -0x25c8);
  if (*(char *)(iVar3 + 0x54) == '\x04') {
    (**(code **)(iVar3 + 0x48))(&local_34,auStack_36,*(code **)(iVar3 + 0x48));
  }
  else {
    uVar5 = 0xfffffffa;
  }
  if ((local_34 != 0) && (param_1 < 8)) {
    bVar8 = *(byte *)(local_34 + param_1 * 8 + 1);
    bVar1 = *(byte *)(local_34 + param_1 * 8) >> 5;
    bVar2 = bVar8 >> 4;
    uVar6 = *(ushort *)(iVar7 + param_1 * 2 + 0xc) >> 8 & 7;
    bVar8 = bVar8 & 7;
    FUN_ram_02e6869e("Audio Change: AudioStr No:[%d] AudioCodingMd:[%x] DecodeStrNo:[%d] SmpRate:[%x] ChannelNo:[%x]\n"
                     ,param_1,bVar1,uVar6,bVar2,bVar8);
    iVar3 = FUN_ram_02db57b8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),bVar1,uVar6,bVar2,
                             bVar8);
    if (iVar3 != 0) {
      if (iVar3 == 0xd) {
        return 5;
      }
      if (iVar3 != -0x44) {
        return 0xfffffff9;
      }
      pcVar4 = *(code **)(*(int *)(unaff_gp + -0x25c4) + 0x50);
      (*pcVar4)(0x14,0,pcVar4);
    }
  }
  return uVar5;
}
