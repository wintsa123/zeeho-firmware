// 功能：读取 request。
// 名称：get_request
// 地址：0xc051a8d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc051a91e) */
/* WARNING: Removing unreachable block (ram,0xc051a954) */
/* WARNING: Type propagation algorithm not settling */

uint get_request(int param_1,int param_2,int *param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piStack_68;
  int *piStack_64;
  int *piStack_60;
  uint uStack_5c;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int *piStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *******pppppppuStack_30;
  undefined4 *******pppppppuStack_2c;

  piVar5 = (int *)-(((int)param_3 << 0x1c) >> 0x1f);
  iVar4 = 0x24;
  if (param_2 != 0) {
    iVar4 = ((int)piVar5 + 3) * 8 + 4;
  }
  uStack_38 = *(undefined4 *)(((uint)&piStack_68 & 0xffffe000) + 0xc);
  uStack_3c = 0;
  pppppppuStack_30 = &pppppppuStack_30;
  uStack_34 = 0xc043a2f9;
  if ((param_4 == 0) || (iVar2 = *(int *)(param_4 + 0x4c), iVar2 == 0)) {
    iVar2 = *(int *)(*(int *)(*(int *)(((uint)&piStack_68 & 0xffffe000) + 0xc) + 0x418) + 0x34);
  }
  iStack_48 = -0x3f7b7fe8;
  pppppppuStack_2c = pppppppuStack_30;
  if (((iVar2 == -0x3f7b7fe8) || (iStack_48 = -0x3f7b7fe8, *(int *)(param_1 + 0x204) << 0x19 < 0))
     || (((piStack_68 = *(int **)(iVar2 + 0x70), piStack_68 == (int *)0x0 ||
          (param_1 != *piStack_68)) &&
         (piStack_68 = (int *)blkg_lookup_slowpath(iVar2,param_1,0), piStack_68 == (int *)0x0)))) {
    piVar7 = (int *)(param_1 + 0x1c);
  }
  else {
    if ((piStack_68[0x14] < 1) && (DAT_c08347b3 == '\0')) {
      DAT_c08347b3 = '\x01';
      warn_slowpath_null("include/linux/blk-cgroup.h",0x165);
    }
    piVar7 = piStack_68 + 0x14;
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    piVar7 = piStack_68 + 8;
  }
  iStack_54 = (int)piVar7 + iVar4;
  if (param_2 == 0) {
    piVar5 = (int *)0x1;
  }
  uStack_58 = 2 - (int)piVar5;
  uStack_5c = param_2 << 0x1d;
  piStack_68 = piVar5;
  iStack_50 = param_1;
  do {
    iVar4 = *piVar7;
    piStack_60 = (int *)**(uint **)(iVar4 + 0xc);
    if ((param_4 == 0) || (iVar2 = *(int *)(param_4 + 0x48), iVar2 == 0)) {
      iVar2 = *(int *)(*(int *)(((uint)&piStack_68 & 0xffffe000) + 0xc) + 0x3a8);
      if (-1 < *(int *)(iVar4 + 0x204) << 0x1a) goto LAB_c051a9f0;
LAB_c051ab8c:
      uVar8 = 0xffffffed;
    }
    else {
      if (*(int *)(iVar4 + 0x204) << 0x1a < 0) goto LAB_c051ab8c;
LAB_c051a9f0:
      iVar3 = elv_may_queue(iVar4,param_2,param_3);
      piVar5 = (int *)((int)piStack_68 * 4);
      if (iVar3 == 1) {
LAB_c051ac02:
        if (*(int *)((int)piVar5 + (int)piVar7 + 8) == 0) {
          *(undefined4 *)((int)piVar5 + (int)piVar7 + 0x10) = 1;
        }
LAB_c051ac0c:
        uVar8 = 0xfffffff4;
      }
      else {
        piVar6 = piVar7 + (int)piStack_68;
        uVar8 = piVar6[2];
        if (*(int *)(iVar4 + 0x26c) <= (int)(uVar8 + 1)) {
          if (uVar8 + 1 < *(uint *)(iVar4 + 0x268)) {
LAB_c051aa66:
            if (piVar7 == (int *)(*piVar7 + 0x1c)) {
              piStack_64 = piVar5;
              set_wb_congested(*(undefined4 *)(*piVar7 + 0x148),piStack_68);
              uVar8 = piVar6[2];
              piVar5 = piStack_64;
            }
            else {
              uVar8 = piVar6[2];
            }
            goto LAB_c051aa78;
          }
          uVar8 = piVar7[0xb];
          if ((uVar8 & uStack_58) == 0) {
            if (iVar2 != 0) {
              if ((*(int *)(iVar2 + 0x10) != *(int *)(iVar4 + 0x274)) &&
                 ((*(int *)(iVar2 + 0x10) < 1 || (-1 < -0x7532 - *(int *)(iVar2 + 0x14))))) {
                *(int *)(iVar2 + 0x10) = *(int *)(iVar4 + 0x274);
                *(undefined4 *)(iVar2 + 0x14) = 0xffff8ad0;
                uVar8 = piVar7[0xb];
              }
            }
            piVar7[0xb] = uVar8 | uStack_58;
            goto LAB_c051aa66;
          }
          if ((iVar3 == 2) ||
             ((iVar2 != 0 &&
              ((*(int *)(iVar2 + 0x10) == *(int *)(iVar4 + 0x274) ||
               ((0 < *(int *)(iVar2 + 0x10) && (-0x7532 - *(int *)(iVar2 + 0x14) < 0))))))))
          goto LAB_c051aa66;
          goto LAB_c051ac0c;
        }
LAB_c051aa78:
        if ((uint)(*(int *)(iVar4 + 0x268) * 3) >> 1 <= uVar8) goto LAB_c051ac0c;
        *(int *)((int)piVar5 + iVar4 + 0x10) = *(int *)((int)piVar5 + iVar4 + 0x10) + 1;
        piVar6[4] = 0;
        piVar6[2] = piVar6[2] + 1;
        piStack_64 = param_3;
        if ((param_4 == 0) || ((*(uint *)(param_4 + 0xc) & 0x300) == 0)) {
          if (*(int *)(iVar4 + 0x204) << 0x19 < 0) {
            iStack_4c = 0;
          }
          else {
            piStack_64 = (int *)((uint)param_3 | 0x40000);
            *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + 1;
            if (*piStack_60 == 0 || iVar2 == 0) {
              iStack_4c = 0;
            }
            else {
              piStack_44 = piVar5;
              iStack_4c = ioc_lookup_icq(iVar2,iVar4);
              piVar5 = piStack_44;
            }
          }
        }
        else {
          iStack_4c = 0;
        }
        if (*(int *)(iVar4 + 0x204) << 0x12 < 0) {
          piStack_64 = (int *)((uint)piStack_64 | 0x2000000);
        }
        enableIRQinterrupts();
        piStack_44 = piVar5;
        uVar8 = mempool_alloc(piVar7[6],param_5);
        if (uVar8 == 0) {
          piStack_60 = piStack_44;
          disableIRQinterrupts();
          freed_request(piVar7,param_2,piStack_64);
          piVar5 = piStack_60;
          goto LAB_c051ac02;
        }
        blk_rq_init(iVar4,uVar8);
        *(int **)(uVar8 + 0x78) = piVar7;
        if (7 < param_2) {
          warn_slowpath_null("block/blk-core.c",0x484);
        }
        *(uint *)(uVar8 + 0x28) = *(uint *)(uVar8 + 0x28) | (uint)piStack_64 | 0x400000;
        *(uint *)(uVar8 + 0x2c) =
             *(uint *)(uVar8 + 0x2c) & 0x1fffffff | (int)((uint)piStack_64 | 0x400000) >> 0x1f |
             uStack_5c;
        if ((int)piStack_64 << 0xd < 0) {
          if (*piStack_60 == 0) {
            *(int *)(uVar8 + 0x5c) = iStack_4c;
            iVar3 = elv_set_request(iVar4,uVar8,param_4,param_5);
            if (iVar3 == 0) {
              if (iStack_4c != 0) {
LAB_c051ab3e:
                get_io_context(*(undefined4 *)(iStack_4c + 4));
              }
              goto LAB_c051ab46;
            }
          }
          else if ((iStack_4c != 0) ||
                  ((iVar2 != 0 && (iStack_4c = ioc_create_icq(iVar2,iVar4,param_5), iStack_4c != 0))
                  )) {
            *(int *)(uVar8 + 0x5c) = iStack_4c;
            iVar3 = elv_set_request(iVar4,uVar8,param_4,param_5);
            if (iVar3 == 0) goto LAB_c051ab3e;
          }
          iVar3 = ___ratelimit(&DAT_c081c4f0,"__get_request");
          if (iVar3 != 0) {
            iVar3 = *(int *)(*(int *)(iVar4 + 0x1d4) + 0x2c);
            if (iVar3 == 0) {
              iVar3 = *(int *)(*(int *)(iVar4 + 0x1d4) + 8);
            }
            printk(&DAT_c0760438,"__get_request",iVar3);
          }
          *(undefined4 *)(uVar8 + 0x5c) = 0;
          *(uint *)(uVar8 + 0x28) = *(uint *)(uVar8 + 0x28) & 0xfffbffff;
          disableIRQinterrupts();
          *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + -1;
          enableIRQinterrupts();
        }
LAB_c051ab46:
        if ((iVar2 != 0) &&
           ((iVar3 = *(int *)(iVar2 + 0x10), iVar3 == *(int *)(iVar4 + 0x274) ||
            ((0 < iVar3 && (-0x7532 - *(int *)(iVar2 + 0x14) < 0)))))) {
          *(int *)(iVar2 + 0x10) = iVar3 + -1;
        }
        if (uVar8 < 0xfffff001) {
          return uVar8;
        }
      }
    }
    if ((-1 < param_5 << 9) || (*(int *)(iStack_50 + 0x204) << 0x1a < 0)) {
      iVar4 = piVar7[1];
      if (*(int *)(iVar4 + 0x14) != iStack_48) {
        if ((*(int *)(iVar4 + 0x50) < 1) && (DAT_c08347b4 == '\0')) {
          DAT_c08347b4 = '\x01';
          warn_slowpath_null("include/linux/blk-cgroup.h",0x171);
        }
        piVar5 = (int *)(iVar4 + 0x50);
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          iVar2 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          call_rcu_sched(iVar4 + 0xe0,0xc052ae55);
        }
      }
      return uVar8;
    }
    prepare_to_wait_exclusive(iStack_54,&uStack_3c,2);
    enableIRQinterrupts();
    io_schedule_timeout(0x7fffffff);
    iVar4 = *(int *)(*(int *)(((uint)&piStack_68 & 0xffffe000) + 0xc) + 0x3a8);
    if (iVar4 != 0) {
      if ((*(int *)(iVar4 + 0x10) != *(int *)(iStack_50 + 0x274)) &&
         ((*(int *)(iVar4 + 0x10) < 1 || (-1 < -0x7532 - *(int *)(iVar4 + 0x14))))) {
        *(int *)(iVar4 + 0x10) = *(int *)(iStack_50 + 0x274);
        *(undefined4 *)(iVar4 + 0x14) = 0xffff8ad0;
      }
    }
    disableIRQinterrupts();
    finish_wait(iStack_54,&uStack_3c);
  } while( true );
}
