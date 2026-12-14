// 功能：解析发送消息的辅助数据：遍历 msg_control 中 cmsghdr，对 SCM_RIGHTS 分配 scm_fp_list 并用 fget_raw 取得文件描述符对应文件，对 SCM_CREDENTIALS 校验 pid 与命名空间权限并填充 scm；出错时 __scm_destroy 清理并返回错误码。
// 名称：__scm_send
// 地址：0xc062118c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __scm_send(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint *puVar10;
  short *psVar11;
  undefined4 uVar12;
  undefined1 auStack_48 [4];
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  uVar6 = *(uint *)(param_2 + 0x24);
  iStack_44 = param_1;
  if (0xb < uVar6) {
    puVar2 = *(uint **)(param_2 + 0x20);
    uStack_40 = (uint)auStack_48 & 0xffffe000;
    puVar10 = puVar2;
    do {
      if (puVar10 == (uint *)0x0) break;
      uVar8 = *puVar10;
      if ((uVar8 < 0xc) || (uVar6 - ((int)puVar10 - (int)puVar2) < uVar8)) goto LAB_c06212de;
      if (puVar10[1] == 1) {
        if (puVar10[2] == 1) {
          if ((*(int **)(iStack_44 + 0x18) != (int *)0x0) && (**(int **)(iStack_44 + 0x18) == 1)) {
            uVar7 = uVar8 - 0xc >> 2;
            if (uVar7 == 0) goto LAB_c06212b4;
            if (uVar7 < 0xfe) {
              psVar11 = (short *)param_3[1];
              if (psVar11 == (short *)0x0) {
                psVar11 = (short *)kmem_cache_alloc(_DAT_c08424bc,0x24000c0);
                if (psVar11 == (short *)0x0) {
                  uVar12 = 0xfffffff4;
                  goto LAB_c06212e2;
                }
                piVar9 = (int *)(psVar11 + 4);
                param_3[1] = (int)psVar11;
                psVar11[0] = 0;
                psVar11[1] = 0xfd;
                psVar11[2] = 0;
                psVar11[3] = 0;
              }
              else {
                piVar9 = (int *)(psVar11 + (*psVar11 + 2) * 2);
                if ((int)psVar11[1] < (int)((int)*psVar11 + uVar7)) goto LAB_c06212de;
              }
              puVar2 = puVar10 + 2;
              iVar4 = 0;
              do {
                puVar2 = puVar2 + 1;
                iVar4 = iVar4 + 1;
                if (((int)*puVar2 < 0) || (iVar5 = fget_raw(), iVar5 == 0)) {
                  uVar12 = 0xfffffff7;
                  goto LAB_c06212e2;
                }
                *piVar9 = iVar5;
                *psVar11 = *psVar11 + 1;
                piVar9 = piVar9 + 1;
              } while (iVar4 < (int)uVar7);
              if (*(int *)(psVar11 + 2) == 0) {
                piVar9 = *(int **)(*(int *)(*(int *)(uStack_40 + 0xc) + 0x308) + 100);
                HintPreloadData(piVar9);
                do {
                  ExclusiveAccess(piVar9);
                  bVar1 = (bool)hasExclusiveAccess(piVar9);
                } while (!bVar1);
                *piVar9 = *piVar9 + 1;
                *(int **)(psVar11 + 2) = piVar9;
              }
              puVar2 = *(uint **)(param_2 + 0x20);
              uVar6 = *(uint *)(param_2 + 0x24);
              uVar8 = *puVar10;
              goto LAB_c06212b4;
            }
          }
        }
        else if ((puVar10[2] == 2) && (uVar8 == 0x18)) {
          uVar6 = puVar10[3];
          uVar8 = puVar10[4];
          uVar7 = puVar10[5];
          iStack_3c = *(int *)(*(int *)(uStack_40 + 0xc) + 0x308);
          uStack_34 = uVar6;
          uStack_30 = uVar8;
          uStack_2c = uVar7;
          if (uVar8 != 0xffffffff && uVar7 != 0xffffffff) {
            uVar3 = __task_pid_nr_ns(*(int *)(uStack_40 + 0xc),4,0);
            if (uVar6 == uVar3) {
LAB_c062123e:
              if (((((uVar8 == *(uint *)(iStack_3c + 4)) || (uVar8 == *(uint *)(iStack_3c + 0x14)))
                   || (uVar8 == *(uint *)(iStack_3c + 0xc))) ||
                  (iVar4 = ns_capable(*(undefined4 *)(iStack_3c + 0x68),7), iVar4 != 0)) &&
                 (((uVar7 == *(uint *)(iStack_3c + 8) || (uVar7 == *(uint *)(iStack_3c + 0x18))) ||
                  ((uVar7 == *(uint *)(iStack_3c + 0x10) ||
                   (iVar4 = ns_capable(*(undefined4 *)(iStack_3c + 0x68),6), iVar4 != 0)))))) {
                param_3[2] = uVar6;
                if ((*param_3 == 0) || (uVar3 = pid_vnr(), uVar3 != uVar6)) {
                  iVar4 = find_get_pid(uVar6);
                  if (iVar4 == 0) {
                    uVar12 = 0xfffffffd;
                    goto LAB_c06212e2;
                  }
                  put_pid(*param_3);
                  *param_3 = iVar4;
                }
                param_3[3] = uVar8;
                param_3[4] = uVar7;
                puVar2 = *(uint **)(param_2 + 0x20);
                uVar6 = *(uint *)(param_2 + 0x24);
                uVar8 = *puVar10;
                goto LAB_c06212b4;
              }
            }
            else {
              iVar4 = task_active_pid_ns(*(undefined4 *)(uStack_40 + 0xc));
              iVar4 = ns_capable(*(undefined4 *)(iVar4 + 0x3c),0x15);
              if (iVar4 != 0) goto LAB_c062123e;
            }
            uVar12 = 0xffffffff;
            goto LAB_c06212e2;
          }
        }
LAB_c06212de:
        uVar12 = 0xffffffea;
LAB_c06212e2:
        put_pid(*param_3);
        *param_3 = 0;
        if (param_3[1] == 0) {
          return uVar12;
        }
        __scm_destroy(param_3);
        return uVar12;
      }
LAB_c06212b4:
      puVar10 = (uint *)((int)puVar10 + (uVar8 + 3 & 0xfffffffc));
    } while ((uint)((int)puVar10 + (0xc - (int)puVar2)) <= uVar6);
  }
  psVar11 = (short *)param_3[1];
  if ((psVar11 != (short *)0x0) && (*psVar11 == 0)) {
    kfree(psVar11);
    param_3[1] = 0;
  }
  return 0;
}
