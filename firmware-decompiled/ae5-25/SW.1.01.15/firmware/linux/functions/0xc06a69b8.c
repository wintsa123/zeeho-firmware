// 功能：功能未能确认；可见对 __local_bh_enable_ip、HintPreloadData 的调用。
// 名称：rt6_purge_dflt_routers
// 地址：0xc06a69b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06a69c8) */

void rt6_purge_dflt_routers(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;

  piVar4 = (int *)**(int **)(param_1 + 0x3dc);
  if (piVar4 != (int *)0x0) {
LAB_c06a69e8:
    do {
      if (piVar4[0xf] << 0x1f < 0) {
        do {
          *(int *)(((uint)auStack_28 & 0xffffe000) + 4) =
               *(int *)(((uint)auStack_28 & 0xffffe000) + 4) + 0x200;
          iVar3 = piVar4[6];
          while( true ) {
            if (iVar3 == 0) {
              __local_bh_enable_ip(0xc06a6a1c,0x200);
              piVar4[0xf] = piVar4[0xf] & 0xfffffffe;
              piVar4 = (int *)*piVar4;
              if (piVar4 == (int *)0x0) {
                return;
              }
              goto LAB_c06a69e8;
            }
            if (((*(uint *)(iVar3 + 0x90) & 0x50000) != 0) &&
               ((*(int *)(iVar3 + 200) == 0 || (*(int *)(*(int *)(iVar3 + 200) + 0xb4) != 2))))
            break;
            iVar3 = *(int *)(iVar3 + 0x50);
          }
          piVar2 = (int *)(iVar3 + 0x40);
          HintPreloadData(piVar2);
          do {
            ExclusiveAccess(piVar2);
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = *piVar2 + 1;
          __local_bh_enable_ip(0xc06a6a3a,0x200);
          puStack_20 = &DAT_c082e2c8;
          uStack_1c = 0;
          uStack_24 = 0;
          __ip6_del_rt(iVar3,&uStack_24);
        } while( true );
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  return;
}
