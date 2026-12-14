// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、malloc、memcpy、strncmp、strstr，使用字符串 "Wireless event: cmd=0x%x len=%d"，并访问全局量 LAB_00046d04，根据条件分支处理。
// 名称：FUN_00046bc8
// 地址：0x46bc8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00046bc8(undefined4 *param_1,undefined4 param_2,ushort *param_3,int param_4)

{
  char *__s1;
  int iVar1;
  char *pcVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auStack_ec [8];
  undefined4 local_e4;
  uint auStack_e0 [5];
  undefined1 *puStack_cc;
  undefined1 auStack_c8 [164];

  do {
    if (((param_4 < 1) || (uVar9 = (uint)*param_3, uVar9 < 4)) || (param_4 < (int)uVar9)) {
      return;
    }
    if (param_3[1] == 0xb) {
      for (puVar7 = (uint *)(param_3 + 2); uVar11 = (int)param_3 + (uVar9 - (int)puVar7), 3 < uVar11
          ; puVar7 = (uint *)((int)puVar7 + (local_e4 & 0xffff))) {
        local_e4 = *puVar7;
        uVar10 = local_e4 >> 0x10;
        uVar4 = local_e4 & 0xffff;
        uVar8 = local_e4 & 0xffff;
        FUN_000337a0(2,"Wireless event: cmd=0x%x len=%d",uVar10);
        if ((uVar8 < 5) || ((int)uVar11 < (int)uVar4)) break;
        if (((int)param_1[9] < 0x13) || ((uVar10 & 0xfffffffb) != 0x8c02)) {
          puVar3 = &local_e4;
          puVar5 = puVar7;
          do {
            puVar6 = puVar5 + 2;
            uVar11 = puVar5[1];
            *puVar3 = *puVar5;
            puVar3[1] = uVar11;
            puVar3 = puVar3 + 2;
            puVar5 = puVar6;
          } while (puVar6 != puVar7 + 4);
          puVar5 = puVar7 + 3;
          *puVar3 = *puVar6;
        }
        else {
          auStack_e0[1] = puVar7[1];
          puVar5 = puVar7 + 2;
          auStack_e0[2] = puVar7[2];
          auStack_e0[3] = puVar7[3];
        }
        if (local_e4._2_2_ == -0x73fe) {
          uVar11 = auStack_e0[1] & 0xffff;
          if (((int)((int)param_3 + (uVar9 - (int)puVar5)) < (int)uVar11) ||
             (__s1 = malloc(uVar11 + 1), __s1 == (char *)0x0)) break;
          memcpy(__s1,puVar5,uVar11);
          __s1[uVar11] = '\0';
          FUN_000337a0(2,"Custom wireless event: \'%s\'",__s1);
          iVar1 = strncmp(__s1,"MLME-MICHAELMICFAILURE.indication",0x21);
          if (iVar1 == 0) {
            pcVar2 = strstr(__s1,"addr=");
            if (pcVar2 == (char *)0x0) {
              pcVar2 = "MLME-MICHAELMICFAILURE.indication without sender address ignored";
            }
            else {
              iVar1 = FUN_00032b4c(pcVar2 + 5,auStack_ec);
              if (iVar1 == 0) {
                memset(auStack_c8,0,0xa0);
                auStack_e0[4] = 1;
                puStack_cc = auStack_ec;
                FUN_000229e0(*param_1,2,auStack_e0 + 4);
                goto LAB_00046d04;
              }
              pcVar2 = "MLME-MICHAELMICFAILURE.indication with invalid MAC address";
            }
            FUN_000337a0(2,pcVar2);
          }
LAB_00046d04:
          free(__s1);
        }
      }
    }
    uVar9 = *param_3 + 3 & 0xfffffffc;
    param_4 = param_4 - uVar9;
    param_3 = (ushort *)((int)param_3 + uVar9);
  } while( true );
}
