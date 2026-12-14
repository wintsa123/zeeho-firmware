// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000257a0、FUN_00020a34、FUN_000256e6、FUN_00048bd8、FUN_000c421c，使用字符串 "P2P: GO move - schedule re-consideration"，并访问全局量 LAB_0004f49c_1，根据条件分支处理。
// 名称：FUN_0004f214
// 地址：0x4f214
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004f214(int *param_1,int *param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int local_44;
  int local_2c [2];

  FUN_000257a0(&LAB_0004f49c_1,0xffffffff,0);
  piVar9 = *(int **)(param_1[1] + 0x18);
  do {
    piVar8 = piVar9 + -2;
    if (piVar9 == (int *)(param_1[1] + 0x18)) {
      return;
    }
    if ((piVar9[0x3b] != 0) && (*(int *)(piVar9[0x3b] + 0x230) == 3)) {
      if ((piVar8 == param_1) && ((param_4 == 2 || (param_4 == 5)))) {
        FUN_00020a34(param_1,2,"P2P: GO move - schedule re-consideration");
        piVar8 = param_1;
LAB_0004f278:
        puVar6 = &LAB_0004f49c_1;
        uVar2 = 0x1e;
LAB_0004f27e:
        FUN_000256e6(uVar2,0,puVar6,piVar8,0);
      }
      else {
        FUN_00048bd8(piVar8);
        iVar11 = *(int *)(piVar9[0x3b] + 0x248);
        if ((piVar9[0xb6] & 4U) == 0) {
          bVar1 = false;
        }
        else {
          iVar3 = FUN_000c421c(iVar11,piVar9[0x350],*(undefined2 *)(piVar9 + 0x351));
          bVar1 = false;
          if (iVar3 != 0) {
            bVar1 = true;
          }
        }
        iVar3 = 0;
        iVar10 = 0;
        iVar13 = 0;
        piVar12 = param_2;
        for (local_44 = 0; param_3 != local_44; local_44 = local_44 + 1) {
          iVar4 = piVar12[1];
          if (iVar11 == *piVar12) {
            iVar5 = FUN_000594ea(*(undefined4 *)(*piVar8 + 0x60),iVar11);
            iVar3 = iVar4;
            if (!(bVar1 || iVar5 != 0)) {
              FUN_00020a34(piVar8,2,"P2P: Freq=%d MHz no longer valid for GO",iVar11);
              iVar13 = 1;
            }
          }
          else if ((iVar4 != 0) &&
                  (iVar4 = FUN_000594bc(*(undefined4 *)(*piVar8 + 0x60)), bVar1 || iVar4 != 0)) {
            if ((*(int *)(piVar9[0x31] + 0x140) == 0) ||
               ((*(int *)(piVar9[0x31] + 0x140) == 1 &&
                (iVar4 = FUN_00048c34(piVar8,*piVar12), iVar4 != 0)))) {
LAB_0004f400:
              iVar10 = 1;
            }
            else if ((*(int *)(piVar9[0x31] + 0x140) == 3) &&
                    (iVar4 = FUN_00048c34(piVar8,*piVar12), iVar4 != 0)) {
              iVar4 = FUN_00061934(piVar9[0x2d2]);
              if (iVar4 == 0) goto LAB_0004f400;
              if ((piVar9[0xb6] & 0x80000000U) != 0) {
                local_2c[0] = 1;
                FUN_0008b602(**(undefined4 **)(piVar9[0x29b] + 0x28),&LAB_00048902_1,local_2c);
                if ((local_2c[0] != 0) &&
                   (iVar5 = **(int **)(piVar9[0x29b] + 0x464),
                   iVar4 = FUN_000c3ec8(*piVar12,local_2c), iVar5 == iVar4)) {
                  iVar10 = 1;
                }
              }
            }
          }
          piVar12 = piVar12 + 2;
        }
        iVar4 = iVar10;
        iVar5 = iVar3;
        FUN_00020a34(piVar8,2,"P2P: GO move: invalid_freq=%u, policy_move=%u, flags=0x%X",iVar13,
                     iVar10,iVar3);
        if ((iVar13 == 0) || (iVar10 != 0)) {
          FUN_00020a34(piVar8,2,"P2P: Cancel a GO move from freq=%d MHz",iVar11,iVar4,iVar5);
          FUN_000257a0(&LAB_0004d2c0_1,piVar8,0);
          iVar4 = FUN_0004f1a0(piVar8);
          if (iVar4 != 0) {
            FUN_00020a34(piVar8,2,
                         "P2P: GO move: policy CS is not allowed - setting timeout to re-consider GO move"
                        );
            FUN_000257a0(&LAB_0004f49c_1,piVar8,0);
            goto LAB_0004f278;
          }
          if ((iVar13 != 0) || ((iVar10 != 0 && (iVar3 == 0)))) goto LAB_0004f424;
          pcVar7 = "P2P: Not initiating a GO frequency change";
        }
        else {
LAB_0004f424:
          iVar3 = FUN_000895dc(piVar9[0x29b]);
          if (iVar3 == 0) {
            if ((iVar13 == 0) || (iVar3 = FUN_00048c60(*piVar8,iVar11), iVar3 != 0)) {
              uVar2 = 0;
            }
            else {
              uVar2 = 5;
            }
            FUN_00020a34(piVar8,2,"P2P: Move GO from freq=%d MHz in %d secs",iVar11,uVar2);
            FUN_000257a0(&LAB_0004d2c0_1,piVar8,0);
            puVar6 = &LAB_0004d2c0_1;
            goto LAB_0004f27e;
          }
          pcVar7 = "P2P: Not initiating a GO frequency change - CSA is in progress";
        }
        FUN_00020a34(piVar8,2,pcVar7);
      }
    }
    piVar9 = (int *)*piVar9;
  } while( true );
}
