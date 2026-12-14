// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db24a0、FUN_ram_02e6869e、FUN_ram_02db24c6、FUN_ram_02dc94be、FUN_ram_02dc943e，使用字符串 "[PE FILE]cur_file_ptr reaches file_size "，并访问全局量 LAB_ram_02db7edc，根据条件分支处理。
// 名称：FUN_ram_02db7db6
// 地址：0x2db7db6
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02db7db6(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int local_28;
  int local_24;

  local_28 = 0;
  local_24 = 0;
  FUN_ram_02db24a0(param_1,0x4000);
  uVar1 = *(uint *)(param_1 + 0x58c);
  uVar7 = *(uint *)(param_1 + 0x57c);
  uVar3 = *(uint *)(param_1 + 0x588);
  uVar6 = *(uint *)(param_1 + 0x578);
  if ((uVar7 <= uVar1) && ((uVar7 != uVar1 || (uVar6 <= uVar3)))) {
    FUN_ram_02e6869e("[PE FILE]cur_file_ptr reaches file_size\n");
    FUN_ram_02db24c6(param_1,0x4000);
    return 0xffffffff;
  }
  uVar1 = uVar1 + (param_3 + uVar3 < param_3);
  if ((uVar7 <= uVar1) && ((uVar7 != uVar1 || (uVar6 <= param_3 + uVar3)))) {
    param_3 = uVar6 - uVar3;
  }
  FUN_ram_02dc94be(*(undefined4 *)(param_1 + 0x218),&local_28);
  if (local_28 != 2) {
    uVar1 = *(uint *)(param_1 + 0x588) - 1;
    iVar4 = (uint)(uVar1 < *(uint *)(param_1 + 0x588)) + *(int *)(param_1 + 0x58c) + -1;
    iVar4 = FUN_ram_02dc943e(*(undefined4 *)(param_1 + 0x218),iVar4,uVar1 + param_3,
                             (uint)(uVar1 + param_3 < uVar1) + iVar4);
    if (iVar4 != 0) {
      pcVar2 = "[PE FILE ERR] Call SOBJ_SetStreamRangeEnd() Fail at %d of %s().\n";
      uVar5 = 0x1e5;
      goto LAB_ram_02db7edc;
    }
    uVar1 = FUN_ram_02dc938a(*(undefined4 *)(param_1 + 0x218),0);
    if (uVar1 != 0) {
      FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_Start() Fail at %d of %s()\n",0x1ed,
                       "_PE_FILE_DataInputRead_SOBJ");
      goto LAB_ram_02db7f14;
    }
  }
  local_28 = 0;
  while (FUN_ram_02dc94be(*(undefined4 *)(param_1 + 0x218),&local_28), local_28 != 1) {
    FUN_ram_02d1aff2(0x14);
  }
  uVar1 = FUN_ram_02dc9584(*(undefined4 *)(param_1 + 0x218),param_3);
  if ((param_3 <= uVar1) && (-1 < (int)uVar1)) {
    uVar1 = FUN_ram_02dc507e(param_1 + 0x48);
    FUN_ram_02d1a1b6(uVar1 & 0xffffffe0,(param_3 + 0x1f + uVar1 & 0xffffffe0) - (uVar1 & 0xffffffe0)
                    );
    FUN_ram_02d10ba6(param_2,uVar1,param_3);
    uVar3 = *(uint *)(param_1 + 0x588);
    uVar1 = uVar3 + param_3;
    *(uint *)(param_1 + 0x588) = uVar1;
    *(uint *)(param_1 + 0x58c) =
         *(int *)(param_1 + 0x58c) + ((int)param_3 >> 0x1f) + (uint)(uVar1 < uVar3);
    FUN_ram_02dc5046(param_1 + 0x48,param_3);
    local_28 = 0;
    while (FUN_ram_02dc94be(*(undefined4 *)(param_1 + 0x218),&local_28), local_28 != 1) {
      FUN_ram_02d1aff2(0x14);
    }
    FUN_ram_02db24c6(param_1,0x4000);
    return param_3;
  }
  if (*(int *)(param_1 + 0x224) != 1) {
LAB_ram_02db7f14:
    FUN_ram_02db24c6(param_1,0x4000);
    return uVar1;
  }
  iVar4 = FUN_ram_02dc962a(*(undefined4 *)(param_1 + 0x218),&local_24);
  if (iVar4 == 0) {
    if ((local_24 == 0) || (iVar4 = FUN_ram_02dc966c(*(undefined4 *)(param_1 + 0x218)), iVar4 == 0))
    goto LAB_ram_02db7f14;
    pcVar2 = "[PE FILE ERR] Call SOBJ_Set_Vod_pfForceStop() Fail at %d of %s().\n";
    uVar5 = 0x215;
  }
  else {
    pcVar2 = "[PE FILE ERR] Call SOBJ_Get_Vod_pfforcestop() Fail at %d of %s().\n";
    uVar5 = 0x20d;
  }
LAB_ram_02db7edc:
  FUN_ram_02e6869e(pcVar2,uVar5,"_PE_FILE_DataInputRead_SOBJ");
  FUN_ram_02db24c6(param_1,0x4000);
  return 0xfffffffa;
}
