// 功能：proc_pid_cmdline_read：读 /proc/pid/cmdline；从 mm->arg_start/arg_end 及 arg_end 后环境/辅助区取命令行与参数区，按 4KB 分块 access_remote_vm 读取并用 strnlen 找结束符，把各段用 NUL 分隔拷贝到用户缓冲，更新 file 位置。
// 名称：proc_pid_cmdline_read
// 地址：0xc04c5014
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint * proc_pid_cmdline_read(int param_1,uint param_2,uint param_3,uint *param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *__string;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 auStack_60 [3];
  uint *puStack_54;
  uint *puStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint *puStack_44;
  uint *puStack_40;
  int iStack_3c;
  uint uStack_38;
  uint *puStack_34;
  char acStack_29 [5];

  if ((int)param_4[1] < 0) {
LAB_c04c51f6:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04c51f6);
    (*pcVar1)();
  }
  iVar3 = get_pid_task(*(undefined4 *)(*(int *)(param_1 + 0x10) + -0x28),0);
  if (iVar3 == 0) {
    return (uint *)0xfffffffd;
  }
  iVar4 = get_task_mm();
  piVar8 = (int *)(iVar3 + 8);
  HintPreloadData(piVar8);
  do {
    ExclusiveAccess(piVar8);
    iVar7 = *piVar8;
    bVar2 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar2);
  *piVar8 = iVar7 + -1;
  if (iVar7 + -1 == 0) {
    __put_task_struct(iVar3);
  }
  if (iVar4 == 0) {
    return (uint *)0x0;
  }
  puVar5 = (uint *)0x0;
  if (*(int *)(iVar4 + 0x98) != 0) {
    __string = (char *)__get_free_pages(0x24000d0,0);
    if (__string == (char *)0x0) {
      mmput(iVar4);
      return (uint *)&DAT_fffffff4;
    }
    down_read(iVar4 + 0x38);
    puStack_54 = *(uint **)(iVar4 + 0x94);
    uVar10 = *(uint *)(iVar4 + 0x8c);
    uVar9 = *(uint *)(iVar4 + 0x90);
    puStack_50 = *(uint **)(iVar4 + 0x98);
    up_read(iVar4 + 0x38);
    if ((uVar9 < uVar10) || (puStack_50 < puStack_54)) goto LAB_c04c51f6;
    puVar11 = (uint *)(uVar9 - uVar10);
    if (puVar11 == (uint *)0x0) goto LAB_c04c51f8;
    auStack_60[0] = 0x8000;
    puVar5 = (uint *)access_remote_vm(iVar4,uVar9 - 1,acStack_29,1);
    if (0 < (int)puVar5) {
      if (acStack_29[0] != '\0') {
        uStack_48 = (int)puStack_50 - (int)puStack_54;
        puStack_50 = (uint *)*param_4;
        uStack_4c = param_4[1];
        puStack_44 = (uint *)(uStack_48 + (int)puVar11);
        if ((int)(uint)(puStack_50 < puStack_44) <= (int)uStack_4c) {
LAB_c04c51f8:
          free_pages(__string,0);
          mmput(iVar4);
          return (uint *)0x0;
        }
        iStack_3c = 0;
        puStack_40 = puVar11;
        if ((int)uStack_4c < (int)(uint)(puStack_50 < puVar11)) {
          iVar3 = uVar10 + (int)puStack_50;
          uVar9 = (int)puVar11 - (int)puStack_50;
          puVar5 = (uint *)0x0;
          uStack_38 = (uint)auStack_60 & 0xffffe000;
          puStack_50 = puVar11;
          for (; param_3 != 0 && uVar9 != 0; param_3 = param_3 - (int)puStack_34) {
            uVar10 = param_3;
            if (uVar9 <= param_3) {
              uVar10 = uVar9;
            }
            auStack_60[0] = 0x8000;
            if (0xfff < uVar10) {
              uVar10 = 0x1000;
            }
            puVar11 = (uint *)access_remote_vm(iVar4,iVar3,__string,uVar10);
            if ((int)puVar11 < 0) goto LAB_c04c53e6;
            if (puVar11 == (uint *)0x0) goto LAB_c04c51cc;
            puStack_34 = puVar11;
            puVar11 = (uint *)strnlen(__string,(size_t)puVar11);
            if (puVar11 < puStack_34) {
              uVar9 = *(uint *)(((uint)auStack_60 & 0xffffe000) + 8);
              if (!CARRY4(param_2,(uint)puVar11) && param_2 + (int)puVar11 <= uVar9) {
                uVar9 = 0;
              }
              if (uVar9 == 0) {
                puStack_54 = puVar11;
                puVar11 = (uint *)arm_copy_to_user(param_2,__string,puVar11);
                puVar5 = (uint *)((int)puVar5 + (int)puStack_54);
              }
              goto joined_r0xc04c5348;
            }
            uVar10 = *(uint *)(uStack_38 + 8);
            if (!CARRY4(param_2,(uint)puStack_34) && param_2 + (int)puStack_34 <= uVar10) {
              uVar10 = 0;
            }
            if ((uVar10 != 0) || (iVar7 = arm_copy_to_user(param_2,__string), iVar7 != 0))
            goto LAB_c04c5276;
            iVar3 = iVar3 + (int)puStack_34;
            uVar9 = uVar9 - (int)puStack_34;
            param_2 = param_2 + (int)puStack_34;
            puVar5 = (uint *)((int)puVar5 + (int)puStack_34);
          }
          puVar6 = (uint *)*param_4;
          uStack_4c = param_4[1];
          puVar11 = puStack_50;
          puStack_50 = puVar6;
          if ((int)((uStack_4c - iStack_3c) - (uint)(puVar6 < puStack_40)) < 0 !=
              (SBORROW4(uStack_4c,iStack_3c) !=
              SBORROW4(uStack_4c - iStack_3c,(uint)(puVar6 < puStack_40)))) goto LAB_c04c52d2;
        }
        else {
          puVar5 = (uint *)0x0;
        }
        puStack_54 = (uint *)(((int)puStack_54 - (int)puVar11) + (int)puStack_50);
        uStack_48 = (int)puStack_44 - (int)puStack_50;
LAB_c04c52d2:
        puVar6 = puStack_54;
        uVar9 = uStack_48;
        puStack_50 = param_4;
LAB_c04c52e4:
        if (param_3 != 0 && uVar9 != 0) {
          uVar10 = param_3;
          if (uVar9 <= param_3) {
            uVar10 = uVar9;
          }
          auStack_60[0] = 0x8000;
          if (0xfff < uVar10) {
            uVar10 = 0x1000;
          }
          puVar11 = (uint *)access_remote_vm(iVar4,puVar6,__string,uVar10);
          if ((int)puVar11 < 0) {
LAB_c04c53e6:
            puStack_54 = puVar11;
            free_pages(__string,0);
            puVar5 = puStack_54;
            mmput(iVar4);
            return puVar5;
          }
          if (puVar11 != (uint *)0x0) {
            puStack_54 = puVar11;
            puVar11 = (uint *)strnlen(__string,(size_t)puVar11);
            param_4 = puStack_50;
            if (puVar11 < puStack_54) {
              uVar9 = *(uint *)(((uint)auStack_60 & 0xffffe000) + 8);
              if (!CARRY4(param_2,(uint)puVar11) && param_2 + (int)puVar11 <= uVar9) {
                uVar9 = 0;
              }
              if (uVar9 == 0) {
                puVar5 = (uint *)((int)puVar5 + (int)puVar11);
                puVar11 = (uint *)arm_copy_to_user(param_2,__string,puVar11);
              }
joined_r0xc04c5348:
              if (puVar11 == (uint *)0x0) goto LAB_c04c51cc;
            }
            else {
              uVar10 = *(uint *)(((uint)auStack_60 & 0xffffe000) + 8);
              if (!CARRY4(param_2,(uint)puStack_54) && param_2 + (int)puStack_54 <= uVar10) {
                uVar10 = 0;
              }
              if ((uVar10 == 0) && (iVar3 = arm_copy_to_user(param_2,__string), iVar3 == 0))
              goto code_r0xc04c53c2;
            }
LAB_c04c5276:
            puVar5 = (uint *)0xfffffff2;
            goto LAB_c04c527a;
          }
        }
        goto LAB_c04c52b0;
      }
      puVar6 = (uint *)*param_4;
      puVar5 = (uint *)0x0;
      if ((int)param_4[1] < (int)(uint)(puVar6 < puVar11)) {
        uVar9 = (int)puVar11 - (int)puVar6;
        iVar3 = uVar10 + (int)puVar6;
        if (param_3 != 0 && uVar9 != 0) {
          puVar5 = (uint *)0x0;
          puStack_50 = param_4;
          do {
            uVar10 = param_3;
            if (uVar9 <= param_3) {
              uVar10 = uVar9;
            }
            auStack_60[0] = 0x8000;
            if (0xfff < uVar10) {
              uVar10 = 0x1000;
            }
            puVar11 = (uint *)access_remote_vm(iVar4,iVar3,__string,uVar10);
            if ((int)puVar11 < 0) goto LAB_c04c53e6;
            if (puVar11 == (uint *)0x0) break;
            uVar10 = *(uint *)(((uint)auStack_60 & 0xffffe000) + 8);
            if (!CARRY4(param_2,(uint)puVar11) && param_2 + (int)puVar11 <= uVar10) {
              uVar10 = 0;
            }
            if ((uVar10 != 0) ||
               (puStack_54 = puVar11, iVar7 = arm_copy_to_user(param_2,__string), iVar7 != 0))
            goto LAB_c04c5276;
            param_3 = param_3 - (int)puStack_54;
            iVar3 = iVar3 + (int)puStack_54;
            param_2 = param_2 + (int)puStack_54;
            puVar5 = (uint *)((int)puVar5 + (int)puStack_54);
            uVar9 = uVar9 - (int)puStack_54;
          } while (uVar9 != 0 && param_3 != 0);
LAB_c04c52b0:
          param_4 = puStack_50;
LAB_c04c51cc:
          free_pages(__string,0);
          mmput(iVar4);
          if ((int)puVar5 < 1) {
            return puVar5;
          }
          uVar9 = *param_4;
          *param_4 = uVar9 + (int)puVar5;
          param_4[1] = param_4[1] + ((int)puVar5 >> 0x1f) + (uint)CARRY4(uVar9,(uint)puVar5);
          return puVar5;
        }
        goto LAB_c04c51f8;
      }
    }
LAB_c04c527a:
    free_pages(__string,0);
  }
  mmput(iVar4);
  return puVar5;
code_r0xc04c53c2:
  puVar6 = (uint *)((int)puVar6 + (int)puStack_54);
  uVar9 = uVar9 - (int)puStack_54;
  param_2 = param_2 + (int)puStack_54;
  param_3 = param_3 - (int)puStack_54;
  puVar5 = (uint *)((int)puVar5 + (int)puStack_54);
  goto LAB_c04c52e4;
}
