// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、seek、FUN_ram_02db2476、FUN_ram_02d1aff2、s，使用字符串 "[PE FILE] using sobj seek(%llu) "，并访问全局量 LAB_ram_02db85de，根据条件分支处理。
// 名称：FUN_ram_02db84c0
// 地址：0x2db84c0
// 组件：eCos
// 反编译器：Ghidra 12.2

longlong FUN_ram_02db84c0(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 extraout_a1;
  undefined4 uVar5;
  code *pcVar6;
  undefined8 uVar7;
  int local_3c [3];

  local_3c[1] = 0;
  local_3c[0] = 0;
  local_3c[2] = 0;
  FUN_ram_02e6869e("[PE FILE] using sobj seek(%llu) \n");
  while (iVar1 = FUN_ram_02db2476(param_1,0x4000), iVar1 == 1) {
    FUN_ram_02d1aff2(0x14);
  }
  uVar3 = param_3;
  if (param_5 != 0) {
    if (param_5 != 2) {
      FUN_ram_02e6869e("[PE FILE ERR] dWhence != SEEK_SET at %d of %s()\n",0x2fc,
                       "_PE_FILE_DataInputSeek_SOBJ");
      return -1;
    }
    uVar2 = *(uint *)(param_1 + 0x578) - 1;
    uVar3 = uVar2 + param_3;
    param_4 = (uint)(uVar3 < param_3) +
              (uint)(uVar2 < *(uint *)(param_1 + 0x578)) + *(int *)(param_1 + 0x57c) + -1 + param_4;
  }
  if (*(int *)(param_1 + 0x5bc) != 0) {
    pcVar6 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x48);
    (*pcVar6)(*(undefined4 *)(param_1 + 0x5c0),local_3c + 1,pcVar6);
  }
  FUN_ram_02dc94be(*(undefined4 *)(param_1 + 0x218),local_3c);
  uVar5 = extraout_a1;
  if (local_3c[0] == 2) {
    uVar7 = FUN_ram_02dc93c6(*(undefined4 *)(param_1 + 0x218));
    uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar1 = (int)uVar7;
    if (iVar1 != 0) {
      pcVar4 = "[PE FILE ERR] SOBJ Stop Fail.\n";
      goto LAB_ram_02db85de;
    }
  }
  uVar7 = FUN_ram_02dc943e(*(undefined4 *)(param_1 + 0x218),uVar5,*(undefined4 *)(param_1 + 0x578),
                           *(undefined4 *)(param_1 + 0x57c));
  if ((int)uVar7 != 0) {
    FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_SetStreamRangeEnd() Fail at %d of %s().\n",0x31e,
                     "_PE_FILE_DataInputSeek_SOBJ");
    return -6;
  }
  iVar1 = FUN_ram_02dc947e(*(undefined4 *)(param_1 + 0x218),(int)((ulonglong)uVar7 >> 0x20),uVar3,
                           param_4);
  if (iVar1 == 0) {
    *(uint *)(param_1 + 0x588) = uVar3;
    *(int *)(param_1 + 0x58c) = param_4;
    return CONCAT44(param_4,uVar3);
  }
  pcVar4 = "[PE FILE ERR] SOBJ Seek Fail.\n";
LAB_ram_02db85de:
  FUN_ram_02e6869e(pcVar4);
  return (longlong)iVar1;
}
