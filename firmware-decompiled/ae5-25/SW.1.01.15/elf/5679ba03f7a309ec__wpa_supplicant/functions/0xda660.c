// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_put_flag、nla_nest_start、nla_put、nla_put_u32、nla_put_u8，使用字符串 ": MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02…"，并访问全局量 LAB_000da69a，根据条件分支处理。
// 名称：FUN_000da660
// 地址：0xda660
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000da660(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar6;
  int *piVar5;
  char *pcVar7;
  undefined4 uVar8;
  uint uVar9;

  piVar5 = (int *)(param_1 + 0x70);
  do {
    piVar6 = piVar5 + 1;
    if (*piVar5 != 0) {
      bVar1 = true;
      break;
    }
    bVar1 = false;
    piVar5 = piVar6;
  } while (piVar6 != (int *)(param_1 + 0x80));
  if (*(int *)(param_1 + 0xa8) == 2) {
    bVar1 = true;
  }
  if ((1 < *(uint *)(param_1 + 0x58)) || (uVar8 = 0, bVar1)) {
    iVar2 = nla_put_flag(param_2,0x46,(int *)(param_1 + 0x80),*(uint *)(param_1 + 0x58),param_4);
    if ((iVar2 == 0) && (iVar2 = nla_nest_start(param_2,0x51), iVar2 != 0)) {
      uVar9 = 0;
      piVar5 = (int *)(param_1 + 0x70);
      do {
        if (*piVar5 != 0) {
          iVar3 = nla_nest_start(param_2,uVar9);
          if ((iVar3 == 0) || (iVar4 = nla_put(param_2,1,piVar5[4],*piVar5), iVar4 != 0))
          goto LAB_000da69a;
          pcVar7 = ": MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
          if (piVar5[4] != 5) {
            pcVar7 = "C-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
          }
          iVar4 = nla_put_u32(param_2,3,pcVar7);
          if (((iVar4 != 0) || (iVar4 = nla_put_u8(param_2,2,uVar9 & 0xff), iVar4 != 0)) ||
             ((*(uint *)(param_1 + 0x90) == uVar9 && (iVar4 = nla_put_flag(param_2,5), iVar4 != 0)))
             ) goto LAB_000da69a;
          nla_nest_end(param_2,iVar3);
        }
        uVar9 = uVar9 + 1;
        piVar5 = piVar5 + 1;
      } while (uVar9 != 4);
      nla_nest_end(param_2,iVar2);
      uVar8 = 0;
    }
    else {
LAB_000da69a:
      uVar8 = 0xffffff97;
    }
  }
  return uVar8;
}
