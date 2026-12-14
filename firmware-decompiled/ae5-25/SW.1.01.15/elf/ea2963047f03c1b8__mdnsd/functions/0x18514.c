// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031148、FUN_000184a8、FUN_00013902、FUN_0003115a、FUN_00030fde，使用字符串 "SetValidDNSServers: ScopeType[%d] Skipping DN…"，并访问全局量 LAB_000185c0，根据条件分支处理。
// 名称：FUN_00018514
// 地址：0x18514
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00018514(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;

  iVar9 = param_2 + 0x170;
  iVar1 = FUN_00031148(iVar9);
  iVar7 = 0;
  iVar10 = -1;
  uVar8 = 0;
  *(undefined4 *)(param_2 + 0xe0) = 0;
  *(undefined4 *)(param_2 + 0xe4) = 0;
  iVar2 = FUN_000184a8(iVar9);
  piVar6 = *(int **)(param_1 + 0x2194);
  do {
    if (piVar6 == (int *)0x0) {
      *(undefined2 *)(param_2 + 0xe8) = 0;
      if ((*(char *)(param_2 + 0x281) == '\0') && (*(char *)(param_2 + 0xcc) == '\0')) {
        if (iVar7 == 0) {
          iVar7 = 0x1e;
        }
      }
      else {
        iVar7 = 10;
      }
      return iVar7;
    }
    if (-1 < piVar6[9] << 0x1f) {
      iVar5 = piVar6[0x4b];
      if (iVar5 == 1) {
        if (piVar6[1] != 0) {
LAB_000185c0:
          iVar5 = FUN_00031148(piVar6 + 10);
          if ((((*(char *)(piVar6 + 0x4d) == '\0') ||
               ((iVar2 == 0 && (-1 < *(int *)(param_2 + 0x154) << 4)))) &&
              (iVar3 = FUN_00013902(piVar6,*(undefined4 *)(param_2 + 0x150),
                                    *(undefined4 *)(param_2 + 0x14c)), iVar3 != 0)) &&
             ((iVar5 <= iVar1 && (iVar10 <= iVar5)))) {
            uVar4 = FUN_0003115a(iVar9,iVar1 - iVar5);
            iVar3 = FUN_00030fde(uVar4,piVar6 + 10);
            if (iVar3 != 0) {
              if (iVar10 != iVar5) {
                iVar7 = 0;
                *(undefined4 *)(param_2 + 0xe0) = 0;
                *(undefined4 *)(param_2 + 0xe4) = 0;
              }
              iVar7 = iVar7 + piVar6[0x4c];
              iVar10 = param_2 + (uVar8 >> 5) * 4;
              *(uint *)(iVar10 + 0xe0) = *(uint *)(iVar10 + 0xe0) | 1 << (uVar8 & 0x1f);
              iVar10 = iVar5;
            }
          }
          uVar8 = uVar8 + 1;
          goto LAB_000185b2;
        }
      }
      else if ((iVar5 != 2) || (0 < piVar6[2])) goto LAB_000185c0;
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,
                     "SetValidDNSServers: ScopeType[%d] Skipping DNS server %#a (Domain %##s) Interface:[%p] Serviceid:[%d]"
                     ,iVar5,piVar6 + 3,piVar6 + 10,piVar6[1],piVar6[2]);
      }
    }
LAB_000185b2:
    piVar6 = (int *)*piVar6;
  } while( true );
}
