// 功能：功能未能确认；可见对 __local_bh_enable_ip、__ipv6_addr_type 的调用。
// 名称：__ipv6_dev_get_saddr
// 地址：0xc069f848
// 组件：Linux
// 反编译器：Ghidra 12.2

int __ipv6_dev_get_saddr(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iStack_28;

  iVar10 = param_5 * -0x18 + param_4;
  *(int *)(((uint)&iStack_28 & 0xffffe000) + 4) =
       *(int *)(((uint)&iStack_28 & 0xffffe000) + 4) + 0x200;
  piVar6 = *(int **)(param_3 + 4);
  piVar7 = piVar6 + -0x1d;
  *(int **)(iVar10 + 0x20) = piVar7;
  puVar8 = (undefined4 *)(iVar10 + 0x18);
  puVar2 = (undefined4 *)(param_5 * 0x18 + param_4);
  iStack_28 = param_4;
  do {
    puVar9 = puVar8;
    if ((int *)(param_3 + 4) == piVar6) {
LAB_c069f8e8:
      __local_bh_enable_ip(0xc069f8e8,0x200);
      return param_5;
    }
    if ((piVar7[9] & 0x44U) != 0x40) {
      uVar3 = __ipv6_addr_type();
      puVar9[1] = uVar3;
      if ((uVar3 != 0) && ((uVar3 & 2) == 0)) {
        *puVar9 = 0xffffffff;
        puVar9[3] = 0;
        iVar10 = 0;
LAB_c069f8b0:
        iVar4 = ipv6_get_saddr_eval(param_1,puVar2,param_2,iVar10);
        iVar5 = ipv6_get_saddr_eval(param_1,puVar9,param_2,iVar10);
        if (iVar4 <= iVar5) {
          if (iVar5 <= iVar4) break;
          if (puVar2[2] != 0) {
            piVar7 = (int *)(puVar2[2] + 0x1c);
            HintPreloadData(piVar7);
            do {
              ExclusiveAccess(piVar7);
              iVar10 = *piVar7;
              bVar1 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar1);
            *piVar7 = iVar10 + -1;
            if (iVar10 + -1 == 0) {
              inet6_ifa_finish_destroy();
            }
          }
          piVar7 = (int *)(puVar9[2] + 0x1c);
          HintPreloadData(piVar7);
          do {
            ExclusiveAccess(piVar7);
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = *piVar7 + 1;
          iVar10 = puVar9[2];
          param_5 = 1 - param_5;
          puVar2[2] = iVar10;
          puVar8 = puVar2;
          goto LAB_c069f8dc;
        }
        if ((iVar10 == 2) && (0 < (int)puVar9[4])) goto LAB_c069f8e8;
      }
    }
LAB_c069f8da:
    iVar10 = puVar9[2];
    puVar8 = puVar9;
    puVar9 = puVar2;
LAB_c069f8dc:
    piVar6 = *(int **)(iVar10 + 0x74);
    piVar7 = piVar6 + -0x1d;
    puVar8[2] = piVar7;
    puVar2 = puVar9;
  } while( true );
  iVar10 = iVar10 + 1;
  if (iVar10 == 10) goto LAB_c069f8da;
  goto LAB_c069f8b0;
}
