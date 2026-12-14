// 功能：检查并插入IPv6 TCP连接到ehash：处理端口复用与时间等待冲突，设置本地地址后加入哈希并更新inuse计数。
// 名称：__inet6_check_established
// 地址：0xc06bfe78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __inet6_check_established(int param_1,int param_2,uint param_3,int *param_4)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  int *piVar7;
  int iVar8;
  int iVar9;

  uVar1 = *(ushort *)(param_2 + 0xc);
  piVar7 = *(int **)(param_1 + 4);
  iVar9 = *(int *)(param_2 + 0x14);
  uVar3 = inet6_ehashfn(&DAT_c082e2c8,param_2 + 0x34,param_3,param_2 + 0x24,(uint)uVar1);
  iVar8 = *piVar7;
  uVar5 = uVar3 & piVar7[2];
  piVar7 = *(int **)(iVar8 + uVar5 * 4);
  do {
    if ((int)piVar7 << 0x1f < 0) {
      iVar9 = 0;
LAB_c06bff7a:
      *(short *)(param_2 + 0xe) = (short)param_3;
      *(uint *)(param_2 + 8) = uVar3;
      *(ushort *)(param_2 + 0x1d4) = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff
      ;
      if (*(int *)(param_2 + 0x58) != 0) {
        warn_slowpath_null("net/ipv6/inet6_hashtables.c",0xdf);
      }
      iVar4 = *(int *)(iVar8 + uVar5 * 4);
      *(uint *)(param_2 + 0x58) = iVar8 + uVar5 * 4;
      *(int *)(param_2 + 0x54) = iVar4;
      *(int *)(iVar8 + uVar5 * 4) = param_2 + 0x54;
      if (-1 < iVar4 << 0x1f) {
        *(int *)(iVar4 + 4) = param_2 + 0x54;
      }
      if (iVar9 != 0) {
        piVar7 = *(int **)(iVar9 + 0x58);
        if (piVar7 != (int *)0x0) {
          iVar8 = *(int *)(iVar9 + 0x54);
          *piVar7 = iVar8;
          if (-1 < iVar8 << 0x1f) {
            *(int **)(iVar8 + 4) = piVar7;
          }
          *(undefined4 *)(iVar9 + 0x58) = 0;
          if (*(int *)(iVar9 + 100) == 1) {
            warn_slowpath_null("include/net/sock.h",0x272);
          }
          piVar7 = (int *)(iVar9 + 100);
          HintPreloadData(piVar7);
          do {
            ExclusiveAccess(piVar7);
            bVar2 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar2);
          *piVar7 = *piVar7 + -1;
        }
        iRam00000030 = iRam00000030 + 1;
      }
      sock_prot_inuse_add(&DAT_c082e2c8,*(undefined4 *)(param_2 + 0x20),1);
      if (param_4 != (int *)0x0) {
        *param_4 = iVar9;
        return 0;
      }
      if (iVar9 != 0) {
        inet_twsk_deschedule_put(iVar9);
      }
      return 0;
    }
    if (((((piVar7[-0x13] == uVar3) && (piVar7[-0x12] == ((uint)uVar1 | param_3 << 0x10))) &&
         (*(short *)(piVar7 + -0x11) == 10)) &&
        ((((*(int *)(param_2 + 0x28) == piVar7[-0xb] && *(int *)(param_2 + 0x24) == piVar7[-0xc]) &&
          piVar7[-10] == *(int *)(param_2 + 0x2c)) && piVar7[-9] == *(int *)(param_2 + 0x30) &&
         (((piVar7[-8] == *(int *)(param_2 + 0x34) && *(int *)(param_2 + 0x38) == piVar7[-7]) &&
          piVar7[-6] == *(int *)(param_2 + 0x3c)) && piVar7[-5] == *(int *)(param_2 + 0x40))))) &&
       (piVar7[-0x10] == 0 || piVar7[-0x10] == iVar9)) {
      if ((*(char *)((int)piVar7 + -0x42) == '\x06') &&
         (pcVar6 = *(code **)(*(int *)(*(int *)(param_2 + 0x20) + 0x90) + 0xc),
         pcVar6 != (code *)0x0)) {
        iVar9 = (int)(piVar7 + -0x15);
        iVar4 = (*pcVar6)(param_2,iVar9,param_4);
        if (iVar4 != 0) goto LAB_c06bff7a;
      }
      return 0xffffff9d;
    }
    piVar7 = (int *)*piVar7;
  } while( true );
}
