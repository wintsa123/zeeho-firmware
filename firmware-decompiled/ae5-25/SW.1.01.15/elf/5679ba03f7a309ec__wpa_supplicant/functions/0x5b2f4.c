// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005a5d0、FUN_00020f7a、FUN_0007568c、FUN_0005a5f0、FUN_000204c8，使用字符串 "P2P: WPS IE Device Password ID: %d"，并访问全局量 LAB_0005b4a4，根据条件分支处理。
// 名称：FUN_0005b2f4
// 地址：0x5b2f4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005b2f4(int *param_1,int *param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar6;
  int *piVar5;

  uVar4 = *param_2 - param_2[1];
  if (uVar4 < 6) {
    return 0xffffffff;
  }
  FUN_0005a5d0(param_2,0xdd,param_2[1],uVar4,param_1,param_2);
  uVar1 = FUN_00020f7a(param_2,1);
  puVar2 = (undefined1 *)FUN_00020f7a(param_2,4);
  *puVar2 = 0;
  puVar2[1] = 0x50;
  puVar2[2] = 0xf2;
  puVar2[3] = 4;
  iVar3 = FUN_0007568c(param_2);
  if (iVar3 < 0) {
    return 0xffffffff;
  }
  if (param_4 == 0) {
    if ((int)param_3 < 0) goto LAB_0005b4a4;
LAB_0005b46c:
    if ((uint)(*param_2 - param_2[1]) < 6) {
      return 0xffffffff;
    }
    FUN_0005a5f0(param_2,0x1012);
    FUN_0005a5f0(param_2,2);
    FUN_000204c8(2,"P2P: WPS IE Device Password ID: %d",param_3);
    FUN_0005a5f0(param_2,param_3 & 0xffff);
    if (param_4 == 0) goto LAB_0005b4a4;
  }
  else {
    if ((uint)(*param_2 - param_2[1]) < 5) {
      return 0xffffffff;
    }
    FUN_0005a5f0(param_2,0x1044);
    FUN_0005a5f0(param_2,1);
    FUN_0005a5d0(param_2,1);
    if (-1 < (int)param_3) goto LAB_0005b46c;
  }
  if ((uint)(*param_2 - param_2[1]) < 5) {
    return 0xffffffff;
  }
  FUN_0005a5f0(param_2,0x103b);
  FUN_0005a5f0(param_2,1);
  FUN_0005a5d0(param_2,0);
  iVar3 = FUN_0007556c(param_2,*param_1 + 0x868);
  if (iVar3 < 0) {
    return 0xffffffff;
  }
  iVar3 = FUN_0005a65e(param_2,0x1021,*(undefined4 *)(*param_1 + 0x858));
  if (iVar3 < 0) {
    return 0xffffffff;
  }
  iVar3 = FUN_0005a65e(param_2,0x1023,*(undefined4 *)(*param_1 + 0x85c));
  if (iVar3 < 0) {
    return 0xffffffff;
  }
  iVar3 = FUN_0005a65e(param_2,0x1024,*(undefined4 *)(*param_1 + 0x860));
  if (iVar3 < 0) {
    return 0xffffffff;
  }
  iVar3 = FUN_0005a65e(param_2,0x1042,*(undefined4 *)(*param_1 + 0x864));
  if (iVar3 < 0) {
    return 0xffffffff;
  }
  if ((uint)(*param_2 - param_2[1]) < 0xc) {
    return 0xffffffff;
  }
  FUN_0005a5f0(param_2,0x1054);
  FUN_0005a5f0(param_2,8);
  FUN_0005a642(param_2,*param_1 + 0x815,8);
  iVar3 = FUN_0005a65e(param_2,0x1011,*(undefined4 *)(*param_1 + 0x854));
  if (iVar3 < 0) {
    return 0xffffffff;
  }
  if ((uint)(*param_2 - param_2[1]) < 6) {
    return 0xffffffff;
  }
  FUN_0005a5f0(param_2,0x1008);
  FUN_0005a5f0(param_2,2);
  FUN_0005a5f0(param_2,*(undefined2 *)(*param_1 + 0x878));
LAB_0005b4a4:
  iVar3 = FUN_000756cc(param_2,0,0,0,0);
  if (iVar3 < 0) {
    return 0xffffffff;
  }
  if ((param_4 != 0) && (*(int *)(*param_1 + 0x848) != 0)) {
    if ((uint)(*param_2 - param_2[1]) < *(int *)(*param_1 + 0x848) * 8 + 4U) {
      return 0xffffffff;
    }
    FUN_0005a5f0(param_2,0x1055);
    FUN_0005a5f0(param_2,(*(uint *)(*param_1 + 0x848) & 0x1fff) << 3);
    FUN_0005a642(param_2,*param_1 + 0x81d,*(int *)(*param_1 + 0x848) << 3);
  }
  piVar5 = param_1 + 0x16c;
  do {
    piVar6 = piVar5 + 1;
    if (*piVar5 == 0) break;
    if (*(int *)(*piVar5 + 4) + 4U <= (uint)(*param_2 - param_2[1])) {
      FUN_0005a5f0(param_2,0x1049);
      FUN_0005a5f0(param_2,*(undefined2 *)(*piVar5 + 4));
      FUN_0005a642(param_2,*(undefined4 *)(*piVar5 + 8),*(undefined4 *)(*piVar5 + 4));
    }
    piVar5 = piVar6;
  } while (param_1 + 0x176 != piVar6);
  FUN_0005a79c(param_2,uVar1);
  return 0;
}
