// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_0001c150、FUN_00097164、FUN_0008b2f8、FUN_0009d972，操作全局量 LAB_0001c7a6、LAB_0001c7dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c784
// 地址：0x1c784
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0001c784(undefined4 param_1,byte *param_2,int param_3)

{
  byte bVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  char *pcVar10;
  char *local_34;
  undefined4 local_30;
  undefined2 local_2c;

  pbVar9 = param_2 + 1;
  local_2c = 1;
  local_30 = param_1;
  piVar3 = (int *)FUN_000986b4();
LAB_0001c7a6:
  *piVar3 = 0;
  uVar7 = (uint)*param_2;
  if (uVar7 == 0) {
    if ((param_3 < -1) || (iVar4 = FUN_0001c150(&local_30,1,param_3), iVar4 != 0)) {
      uVar7 = FUN_00097164(param_1,pbVar9,1);
      if (0 < (int)uVar7) goto LAB_0001c7dc;
    }
    else {
      *piVar3 = 0xb;
    }
    goto LAB_0001c7c4;
  }
LAB_0001c7dc:
  bVar1 = param_2[1];
  iVar4 = uVar7 - 1;
  if (iVar4 != 0) {
    FUN_0008b2f8(pbVar9,param_2 + 2,iVar4);
  }
  if (bVar1 == 0x1b) {
    pcVar10 = &DAT_000a67b8;
    while( true ) {
      iVar8 = 0;
      while( true ) {
        if (iVar4 <= iVar8) {
          iVar5 = FUN_0001c150(&local_30,1,0x32);
          if (iVar5 == 0) goto LAB_0001c90e;
          *piVar3 = 0;
          iVar5 = FUN_00097164(param_1,pbVar9 + iVar4,1);
          if (iVar5 < 1) goto LAB_0001c824;
          iVar4 = iVar4 + 1;
        }
        pcVar2 = pcVar10 + iVar8;
        if (pbVar9[iVar8] != (pcVar10[iVar8] & 0x7fU)) break;
        if ((int)((uint)(byte)pcVar10[iVar8] << 0x18) < 0) {
          *param_2 = 0;
          uVar7 = (uint)(pcVar10 + iVar8)[1];
          uVar6 = (int)uVar7 >> 0x1f;
          goto LAB_0001c87a;
        }
        iVar8 = iVar8 + 1;
      }
      do {
        pcVar10 = pcVar2;
        pcVar2 = pcVar10 + 1;
      } while (-1 < *pcVar10);
      if (pcVar10[2] == '\0') break;
      pcVar10 = pcVar10 + 2;
    }
    while (iVar8 = iVar4 + 1, iVar4 < 0xf) {
      iVar5 = FUN_0001c150(&local_30,1,0x32);
      if (iVar5 == 0) goto LAB_0001c90e;
      *piVar3 = 0;
      iVar5 = FUN_00097164(param_1,param_2 + iVar8,1);
      if (iVar5 < 1) goto LAB_0001c824;
      iVar4 = iVar8;
      if ((((((4 < iVar8) && (param_2[1] == 0x5b)) && (param_2[iVar8] == 0x52)) &&
           ((param_2[2] - 0x30 < 10 &&
            (uVar7 = FUN_0009d972(param_2 + 2,&local_34,10), *local_34 == ';')))) &&
          (((byte)local_34[1] - 0x30 < 10 &&
           ((uVar6 = FUN_0009d972(local_34 + 1,&local_34,10), *local_34 == 'R' && (uVar7 != 0))))))
         && ((uVar6 != 0 && ((uVar7 | uVar6) < 0x8000)))) {
        *param_2 = 0;
        uVar6 = uVar6 | uVar7 << 0x10 | 0x80000000;
        uVar7 = 0xffffff00;
        goto LAB_0001c87a;
      }
    }
    goto LAB_0001c866;
  }
  *param_2 = (byte)iVar4;
  uVar7 = (uint)bVar1;
  goto LAB_0001c7f4;
LAB_0001c824:
  if (*piVar3 != 0xb) {
    *param_2 = 0;
LAB_0001c7c4:
    uVar7 = 0xffffffff;
    uVar6 = 0xffffffff;
    goto LAB_0001c87a;
  }
LAB_0001c90e:
  if (iVar4 < 2) {
    *param_2 = (byte)iVar4;
    uVar7 = 0x1b;
LAB_0001c7f4:
    uVar6 = 0;
LAB_0001c87a:
    return CONCAT44(uVar6,uVar7);
  }
LAB_0001c866:
  *param_2 = 0;
  goto LAB_0001c7a6;
}
