// 功能：为ping socket分配端口：在ping哈希中检测冲突，支持指定端口或自动选取，成功更新bind bucket并增加proto inuse计数。
// 名称：ping_get_port
// 地址：0xc0681c94
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ping_get_port(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uStack_18;

  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  uStack_18 = param_4;
  if (param_2 == 0) {
    iVar6 = 0x10000;
    sVar2 = _DAT_c084dfbc;
    do {
      uVar3 = (uint)(ushort)(sVar2 + 1);
      if (uVar3 == 0) {
        uVar3 = 1;
      }
      uVar5 = uVar3 & 0x3f;
      piVar4 = *(int **)(&DAT_c084debc + uVar5 * 4);
      sVar2 = (short)uVar3;
      while( true ) {
        if ((int)piVar4 << 0x1f < 0) {
          iVar6 = *(int *)(param_1 + 0x58);
          _DAT_c084dfbc = sVar2;
          *(short *)(param_1 + 0xe) = sVar2;
          goto joined_r0xc0681d2a;
        }
        if (*(ushort *)((int)piVar4 + -0x46) == uVar3) break;
        piVar4 = (int *)*piVar4;
      }
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
LAB_c0681cf4:
    __local_bh_enable_ip(0xc0681cf4,0x200);
    return 1;
  }
  uVar5 = param_2 & 0x3f;
  piVar4 = *(int **)(&DAT_c084debc + uVar5 * 4);
  do {
    if ((int)piVar4 << 0x1f < 0) {
      iVar6 = *(int *)(param_1 + 0x58);
      *(short *)(param_1 + 0xe) = (short)param_2;
joined_r0xc0681d2a:
      if (iVar6 == 0) {
        piVar7 = (int *)(&DAT_c084debc + uVar5 * 4);
        piVar4 = (int *)(param_1 + 100);
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        iVar6 = *piVar7;
        *(int **)(param_1 + 0x58) = piVar7;
        *(int *)(param_1 + 0x54) = iVar6;
        *piVar7 = param_1 + 0x54;
        if (-1 < iVar6 << 0x1f) {
          *(int *)(iVar6 + 4) = param_1 + 0x54;
        }
        sock_prot_inuse_add(&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x20),1);
      }
      __local_bh_enable_ip(0xc0681d2c,0x200);
      return 0;
    }
    if ((*(ushort *)((int)piVar4 + -0x46) == param_2 && (int *)param_1 != piVar4 + -0x15) &&
       (((*(byte *)((int)piVar4 + -0x41) & 0xf) == 0 || ((*(byte *)(param_1 + 0x13) & 0xf) == 0))))
    goto LAB_c0681cf4;
    piVar4 = (int *)*piVar4;
  } while( true );
}
