// 功能：功能未能确认；可见对 find_vpid、find_user 的调用。
// 名称：sys_ioprio_get
// 地址：0xc0526b18
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_ioprio_get(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uStack_20;

  uStack_20 = param_4;
  if (param_1 == 2) {
    if (param_2 == 0) {
      iVar2 = *(int *)(*(int *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x208) + 0x230);
    }
    else {
      iVar2 = find_vpid(param_2);
    }
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) &&
       (iVar2 = *(int *)(iVar2 + 0xc) + -0x228, iVar2 != 0)) {
      uVar9 = 0xfffffffd;
      do {
        iVar3 = iVar2;
        uVar7 = uVar9;
        do {
          if (*(int *)(iVar3 + 0x3a8) == 0) {
            uVar9 = 4;
          }
          else {
            uVar9 = (uint)*(ushort *)(*(int *)(iVar3 + 0x3a8) + 0xc);
          }
          if (uVar7 != 0xfffffffd) {
            uVar6 = uVar7 & 0xffff;
            uVar4 = (uVar7 & 0xffff) >> 0xd;
            if ((uVar7 & 0xe000) == 0) {
              uVar7 = uVar9 >> 0xd;
              if (uVar7 == 0) {
                uVar9 = 0x4004;
                goto LAB_c0526ba4;
              }
              uVar4 = 2;
              uVar6 = 0x4004;
            }
            else {
              uVar7 = uVar9 >> 0xd;
              if (uVar7 == 0) {
                uVar7 = 2;
                uVar9 = 0x4004;
              }
            }
            if (uVar7 == uVar4) {
              if (uVar6 <= uVar9) {
                uVar9 = uVar6;
              }
            }
            else if (uVar4 <= uVar7) {
              uVar9 = uVar6;
            }
          }
LAB_c0526ba4:
          iVar3 = *(int *)(iVar3 + 0x240) + -0x240;
          uVar7 = uVar9;
        } while (iVar3 != iVar2);
        if (*(int *)(iVar2 + 0x228) == 0) {
          return uVar9;
        }
        iVar2 = *(int *)(iVar2 + 0x228) + -0x228;
        if (iVar2 == 0) {
          return uVar9;
        }
      } while( true );
    }
  }
  else if (param_1 == 3) {
    if (param_2 == 0) {
      iVar2 = *(int *)(*(int *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x308) + 100);
    }
    else {
      iVar2 = find_user(param_2);
    }
    if (iVar2 != 0) {
      uVar9 = 0xfffffffd;
      piVar10 = (int *)DAT_c0803ee0;
      do {
        puVar1 = piVar10 + -0x5c;
        if (puVar1 == &DAT_c0803d70) {
          if (param_2 == 0) {
            return uVar9;
          }
          free_uid(iVar2);
          return uVar9;
        }
        puVar8 = puVar1;
        do {
          while ((*(int *)(puVar8[0xc1] + 4) != *(int *)(iVar2 + 0x34) ||
                 (iVar3 = __task_pid_nr_ns(puVar8,0), iVar3 == 0))) {
LAB_c0526c20:
            puVar8 = (undefined4 *)(puVar8[0x90] + -0x240);
            if (puVar8 == puVar1) goto LAB_c0526c86;
          }
          if (puVar8[0xea] == 0) {
            uVar7 = 4;
          }
          else {
            uVar7 = (uint)*(ushort *)(puVar8[0xea] + 0xc);
          }
          if (uVar9 != 0xfffffffd) {
            uVar4 = uVar9 & 0xffff;
            uVar6 = (uVar9 & 0xffff) >> 0xd;
            if ((uVar9 & 0xe000) == 0) {
              uVar5 = uVar7 >> 0xd;
              if (uVar5 == 0) {
                uVar9 = 0x4004;
                goto LAB_c0526c20;
              }
              uVar6 = 2;
              uVar4 = 0x4004;
            }
            else {
              uVar5 = uVar7 >> 0xd;
              if (uVar5 == 0) {
                uVar5 = 2;
                uVar7 = 0x4004;
              }
            }
            if (uVar6 == uVar5) {
              uVar9 = uVar7;
              if (uVar4 <= uVar7) {
                uVar9 = uVar4;
              }
            }
            else {
              if (uVar6 < uVar5) {
                uVar9 = uVar4;
              }
              if (uVar5 < uVar6) goto LAB_c0526c78;
            }
            goto LAB_c0526c20;
          }
LAB_c0526c78:
          puVar8 = (undefined4 *)(puVar8[0x90] + -0x240);
          uVar9 = uVar7;
        } while (puVar8 != puVar1);
LAB_c0526c86:
        piVar10 = (int *)*piVar10;
      } while( true );
    }
  }
  else {
    if (param_1 != 1) {
      return 0xffffffea;
    }
    if (param_2 == 0) {
      iVar2 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
    }
    else {
      iVar2 = find_task_by_vpid(param_2);
    }
    if (iVar2 != 0) {
      uVar9 = 4;
      if (*(int *)(iVar2 + 0x3a8) != 0) {
        uVar9 = (uint)*(ushort *)(*(int *)(iVar2 + 0x3a8) + 0xc);
      }
      return uVar9;
    }
  }
  return 0xfffffffd;
}
