// 功能：处理MLDv1组报告：解析组地址并在idev的mc_list定位对应组，删除其延迟定时器以抑制本端重复报告。
// 名称：igmp6_event_report
// 地址：0xc06b422c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 igmp6_event_report(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_98 [128];

  if (1 < (*(byte *)(param_1 + 100) & 7) - 1) {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 0x54);
  if ((0xf < uVar2 - *(int *)(param_1 + 0x58)) ||
     ((0xf < uVar2 &&
      (iVar6 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x10) - uVar2), iVar6 != 0)))) {
    iVar6 = (uint)*(ushort *)(param_1 + 0x96) + *(int *)(param_1 + 0xa4);
    uVar2 = __ipv6_addr_type((uint)*(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4) + 8);
    if (((uVar2 & 0xffff) == 0) || ((int)(uVar2 << 0x1a) < 0)) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c4);
      if (iVar3 == 0) {
        return 0xffffffed;
      }
      *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
           *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
      piVar5 = *(int **)(iVar3 + 0xc);
      if (piVar5 != (int *)0x0) {
        do {
          if (((*piVar5 == *(int *)(iVar6 + 8) && *(int *)(iVar6 + 0xc) == piVar5[1]) &&
              piVar5[2] == *(int *)(iVar6 + 0x10)) && piVar5[3] == *(int *)(iVar6 + 0x14)) {
            iVar6 = del_timer(piVar5 + 0xc);
            if (iVar6 != 0) {
              piVar4 = piVar5 + 0x14;
              HintPreloadData(piVar4);
              do {
                ExclusiveAccess(piVar4);
                bVar1 = (bool)hasExclusiveAccess(piVar4);
              } while (!bVar1);
              *piVar4 = *piVar4 + -1;
            }
            piVar5[0x12] = piVar5[0x12] & 0xfffffffc;
            break;
          }
          piVar5 = (int *)piVar5[5];
        } while (piVar5 != (int *)0x0);
      }
      __local_bh_enable_ip(0xc06b42c4,0x200);
      return 0;
    }
  }
  return 0xffffffea;
}
