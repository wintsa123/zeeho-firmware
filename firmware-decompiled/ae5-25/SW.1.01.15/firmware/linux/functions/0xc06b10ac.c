// 功能：功能未能确认；可见对 igmp6_mc_get_next、__local_bh_enable_ip 的调用。
// 名称：igmp6_mc_seq_start
// 地址：0xc06b10ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int igmp6_mc_seq_start(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  undefined4 uStack_20;

  piVar7 = *(int **)(param_1 + 0x48);
  iVar5 = *param_2;
  iVar6 = param_2[1];
  piVar7[1] = 0;
  bVar8 = (undefined4 **)DAT_c082e368 != &DAT_c082e368;
  puVar4 = DAT_c082e368 + -0xd;
  *piVar7 = (int)puVar4;
  if (bVar8) {
    uStack_20 = param_4;
    do {
      iVar2 = puVar4[0x71];
      if (iVar2 != 0) {
        *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) =
             *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) + 0x200;
        iVar1 = *(int *)(iVar2 + 0xc);
        if (iVar1 != 0) {
          piVar7[1] = iVar2;
          if (iVar5 == 0 && iVar6 == 0) {
            return iVar1;
          }
          do {
            iVar1 = igmp6_mc_get_next(param_1,iVar1);
            if (iVar1 == 0) {
              return 0;
            }
            bVar8 = iVar5 != 0;
            iVar5 = iVar5 + -1;
            iVar6 = iVar6 + -1 + (uint)bVar8;
          } while (iVar5 != 0 || iVar6 != 0);
          return iVar1;
        }
        __local_bh_enable_ip(0xc06b10f2,0x200);
      }
      puVar3 = *(undefined4 **)(*piVar7 + 0x34);
      puVar4 = puVar3 + -0xd;
      *piVar7 = (int)puVar4;
    } while ((undefined4 **)puVar3 != &DAT_c082e368);
  }
  return 0;
}
