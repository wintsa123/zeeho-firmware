// 功能：功能未能确认；可见对 __fdget、get_pipe_info 的调用。
// 名称：sys_tee
// 地址：0xc04addb4
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_tee(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  if (param_3 == 0) {
    return 0;
  }
  iStack_38 = param_4;
  uVar1 = __fdget();
  uVar15 = uVar1 & 0xfffffffc;
  if (uVar15 == 0) {
    return -9;
  }
  if (*(int *)(uVar15 + 0x20) << 0x1f < 0) {
    uStack_34 = __fdget(param_2);
    uStack_30 = uStack_34 & 0xfffffffc;
    if (uStack_30 != 0) {
      if (*(int *)(uStack_30 + 0x20) << 0x1e < 0) {
        iVar2 = get_pipe_info(uVar15);
        iVar3 = get_pipe_info(uStack_30);
        if (iVar2 == iVar3 || (iVar2 == 0 || iVar3 == 0)) {
          iVar9 = -0x16;
        }
        else if (((*(int *)(iVar2 + 0x14) != 0) ||
                 (iVar9 = ipipe_prep_part_0(iVar2,iStack_38), iVar9 == 0)) &&
                ((*(uint *)(iVar3 + 0x14) < *(uint *)(iVar3 + 0x1c) ||
                 (iVar9 = opipe_prep_part_0(iVar3,iStack_38), iVar9 == 0)))) {
          iVar9 = 0;
          pipe_double_lock(iVar2,iVar3);
          uVar14 = 0;
          uStack_2c = uVar1;
          do {
            uVar1 = uStack_2c;
            if (*(int *)(iVar3 + 0x20) == 0) {
              send_sig(0xd,*(undefined4 *)(((uint)&iStack_38 & 0xffffe000) + 0xc));
              if (iVar9 != 0) goto LAB_c04adf3a;
              iVar9 = -0x20;
              pipe_unlock(iVar2);
              pipe_unlock(iVar3);
              goto LAB_c04ade08;
            }
            if (*(uint *)(iVar2 + 0x14) <= uVar14) break;
            uVar1 = *(uint *)(iVar3 + 0x1c);
            uVar12 = *(uint *)(iVar3 + 0x14);
            if (uVar1 <= uVar12) break;
            iVar10 = *(int *)(iVar3 + 0x18);
            uVar5 = *(int *)(iVar2 + 0x18) + uVar14;
            uVar14 = uVar14 + 1;
            puVar13 = (undefined4 *)
                      ((uVar5 & *(int *)(iVar2 + 0x1c) - 1U) * 0x18 + *(int *)(iVar2 + 0x44));
            iVar4 = (**(code **)(puVar13[3] + 0x10))(iVar2,puVar13);
            if (iVar4 == 0) {
              uVar1 = uStack_2c;
              if (iVar9 != 0) goto LAB_c04adf3a;
              iVar9 = -0xe;
              goto LAB_c04adf84;
            }
            uVar6 = puVar13[1];
            uVar7 = puVar13[2];
            uVar8 = puVar13[3];
            puVar11 = (undefined4 *)((iVar10 + uVar12 & uVar1 - 1) * 0x18 + *(int *)(iVar3 + 0x44));
            *puVar11 = *puVar13;
            puVar11[1] = uVar6;
            puVar11[2] = uVar7;
            puVar11[3] = uVar8;
            uVar6 = puVar13[5];
            puVar11[4] = puVar13[4];
            puVar11[5] = uVar6;
            puVar11[4] = puVar11[4] & 0xfffffffb;
            pipe_buf_mark_unmergeable(puVar11);
            if (param_3 < (uint)puVar11[2]) {
              puVar11[2] = param_3;
            }
            *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
            param_3 = param_3 - puVar11[2];
            iVar9 = iVar9 + puVar11[2];
          } while (param_3 != 0);
          uVar1 = uStack_2c;
          if (iVar9 == 0) {
            if (*(int *)(iVar2 + 0x2c) == 0) {
              pipe_unlock(iVar2);
              pipe_unlock(iVar3);
            }
            else if (iStack_38 << 0x1e < 0) {
              pipe_unlock(iVar2);
              iVar9 = -0xb;
              pipe_unlock(iVar3);
            }
            else {
LAB_c04adf84:
              uVar1 = uStack_2c;
              pipe_unlock(iVar2);
              pipe_unlock(iVar3);
            }
          }
          else {
LAB_c04adf3a:
            pipe_unlock(iVar2);
            pipe_unlock(iVar3);
            if (0 < iVar9) {
              wakeup_pipe_readers(iVar3);
            }
          }
        }
      }
      else {
        iVar9 = -9;
      }
LAB_c04ade08:
      if ((int)(uStack_34 << 0x1f) < 0) {
        fput(uStack_30);
      }
      goto LAB_c04adde0;
    }
  }
  iVar9 = -9;
LAB_c04adde0:
  if ((int)(uVar1 << 0x1f) < 0) {
    fput(uVar15);
    return iVar9;
  }
  return iVar9;
}
