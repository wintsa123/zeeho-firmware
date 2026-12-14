// 功能：检查已建立连接哈希桶中是否存在相同四元组冲突，处理 TIME_WAIT 冲突与端口重用规则，无冲突返回 0，有冲突返回 -EADDRNOTAVAIL。
// 名称：__inet_check_established
// 地址：0xc06597f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __inet_check_established(int param_1,uint *param_2,uint param_3,undefined4 *param_4)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  code *pcVar11;
  uint uVar12;
  uint uVar13;

  uVar6 = param_2[3];
  uVar12 = *param_2;
  uVar5 = param_2[1];
  piVar9 = *(int **)(param_1 + 4);
  uVar13 = param_2[5];
  uVar2 = inet_ehashfn(&DAT_c082e2c8,uVar5,param_3,uVar12,(uint)(ushort)uVar6);
  iVar7 = *piVar9;
  uVar10 = uVar2 & piVar9[2];
  puVar3 = *(uint **)(iVar7 + uVar10 * 4);
  if (((uint)puVar3 & 1) == 0) {
    do {
      if ((((puVar3[-0x13] == uVar2) && (puVar3[-0x12] == ((uint)(ushort)uVar6 | param_3 << 0x10)))
          && (puVar3[-0x15] == uVar12)) &&
         ((puVar3[-0x14] == uVar5 && (puVar3[-0x10] == 0 || puVar3[-0x10] == uVar13)))) {
        if ((*(char *)((int)puVar3 - 0x42) == '\x06') &&
           (pcVar11 = *(code **)(*(int *)(param_2[8] + 0x90) + 0xc), pcVar11 != (code *)0x0)) {
          puVar3 = puVar3 + -0x15;
          iVar4 = (*pcVar11)(param_2,puVar3,param_4);
          if (iVar4 != 0) goto LAB_c065989a;
        }
        return 0xffffff9d;
      }
      puVar3 = (uint *)*puVar3;
    } while (-1 < (int)puVar3 << 0x1f);
  }
  puVar3 = (uint *)0x0;
LAB_c065989a:
  *(short *)((int)param_2 + 0xe) = (short)param_3;
  param_2[2] = uVar2;
  *(ushort *)(param_2 + 0x75) = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
  if (param_2[0x16] != 0) {
    warn_slowpath_null("net/ipv4/inet_hashtables.c",0x16a);
  }
  uVar6 = *(uint *)(iVar7 + uVar10 * 4);
  param_2[0x15] = uVar6;
  param_2[0x16] = iVar7 + uVar10 * 4;
  *(uint **)(iVar7 + uVar10 * 4) = param_2 + 0x15;
  if (-1 < (int)(uVar6 << 0x1f)) {
    *(uint **)(uVar6 + 4) = param_2 + 0x15;
  }
  if (puVar3 != (uint *)0x0) {
    puVar8 = (uint *)puVar3[0x16];
    if (puVar8 != (uint *)0x0) {
      uVar6 = puVar3[0x15];
      *puVar8 = uVar6;
      if (-1 < (int)(uVar6 << 0x1f)) {
        *(uint **)(uVar6 + 4) = puVar8;
      }
      puVar3[0x16] = 0;
      if (puVar3[0x19] == 1) {
        warn_slowpath_null("include/net/sock.h",0x272);
      }
      puVar8 = puVar3 + 0x19;
      HintPreloadData(puVar8);
      do {
        ExclusiveAccess(puVar8);
        bVar1 = (bool)hasExclusiveAccess(puVar8);
      } while (!bVar1);
      *puVar8 = *puVar8 - 1;
    }
    iRam00000030 = iRam00000030 + 1;
  }
  sock_prot_inuse_add(&DAT_c082e2c8,param_2[8],1);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = puVar3;
    return 0;
  }
  if (puVar3 != (uint *)0x0) {
    inet_twsk_deschedule_put(puVar3);
  }
  return 0;
}
