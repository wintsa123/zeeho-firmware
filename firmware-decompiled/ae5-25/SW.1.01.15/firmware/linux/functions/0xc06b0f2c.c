// 功能：功能未能确认；可见对 igmp6_mcf_get_next、__local_bh_enable_ip 的调用。
// 名称：igmp6_mcf_seq_start
// 地址：0xc06b0f2c
// 组件：Linux
// 反编译器：Ghidra 12.2

int igmp6_mcf_seq_start(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar6;
  int iVar5;
  int iVar7;
  uint uVar8;
  int *piVar9;
  bool bVar10;
  undefined4 uStack_20;

  iVar2 = *param_2;
  if (iVar2 == 0 && param_2[1] == 0) {
    return 1;
  }
  piVar9 = *(int **)(param_1 + 0x48);
  iVar7 = iVar2 + -1;
  iVar2 = param_2[1] + -1 + (uint)(iVar2 != 0);
  piVar9[1] = 0;
  piVar9[2] = 0;
  bVar10 = (undefined4 **)DAT_c082e368 != &DAT_c082e368;
  puVar6 = DAT_c082e368 + -0xd;
  *piVar9 = (int)puVar6;
  if (bVar10) {
    uVar8 = (uint)&uStack_20 & 0xffffe000;
    uStack_20 = param_4;
    do {
      iVar5 = puVar6[0x71];
      if (iVar5 != 0) {
        *(int *)(uVar8 + 4) = *(int *)(uVar8 + 4) + 0x200;
        iVar3 = *(int *)(iVar5 + 0xc);
        if (iVar3 != 0) {
          *(int *)(uVar8 + 4) = *(int *)(uVar8 + 4) + 0x200;
          iVar1 = *(int *)(iVar3 + 0x18);
          if (iVar1 != 0) {
            piVar9[1] = iVar5;
            piVar9[2] = iVar3;
            if (iVar7 == 0 && iVar2 == 0) {
              return iVar1;
            }
            do {
              iVar1 = igmp6_mcf_get_next(param_1,iVar1);
              if (iVar1 == 0) {
                return 0;
              }
              bVar10 = iVar7 != 0;
              iVar7 = iVar7 + -1;
              iVar2 = iVar2 + -1 + (uint)bVar10;
            } while (iVar7 != 0 || iVar2 != 0);
            return iVar1;
          }
          __local_bh_enable_ip(0xc06b0fc8,0x200);
        }
        __local_bh_enable_ip(0xc06b0fd2,0x200);
      }
      puVar4 = *(undefined4 **)(*piVar9 + 0x34);
      puVar6 = puVar4 + -0xd;
      *piVar9 = (int)puVar6;
    } while ((undefined4 **)puVar4 != &DAT_c082e368);
  }
  return 0;
}
