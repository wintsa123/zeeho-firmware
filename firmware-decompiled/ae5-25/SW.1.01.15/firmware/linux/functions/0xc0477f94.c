// 功能：kcompactd 内核线程：循环等待 kthread_should_stop/冻结，按需对 zone 执行 compaction。
// 名称：kcompactd
// 地址：0xc0477f94
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 kcompactd(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_78 [4];
  uint uStack_74;
  undefined4 *****pppppuStack_6c;
  undefined4 *****pppppuStack_68;
  undefined4 *****pppppuStack_64;
  undefined4 *****pppppuStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_48;
  undefined1 uStack_44;
  int iStack_40;
  uint uStack_34;
  int iStack_30;

  set_freezable();
  *(undefined4 *)(param_1 + 0x610) = 0;
  *(int *)(param_1 + 0x614) = *(int *)(param_1 + 0x5d8) + -1;
  uStack_74 = 0xffffe000;
LAB_c0477fd6:
  iVar1 = kthread_should_stop();
  do {
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x610);
    if (iVar1 < 1) {
      iVar1 = kthread_should_stop();
      if (iVar1 == 0) {
        init_wait_entry(&pppppuStack_6c,0);
        uVar3 = (uint)auStack_78 & uStack_74;
        while ((iVar1 = prepare_to_wait_event(param_1 + 0x618,&pppppuStack_6c,1),
               *(int *)(param_1 + 0x610) < 1 && (iVar5 = kthread_should_stop(), iVar5 == 0))) {
          if (iVar1 != 0) goto LAB_c047813e;
          schedule();
          if ((_DAT_c083fdc0 != 0) &&
             (iVar1 = freezing_slow_path(*(undefined4 *)(uVar3 + 0xc)), iVar1 != 0)) {
            __refrigerator(0);
          }
        }
        finish_wait(param_1 + 0x618,&pppppuStack_6c);
      }
LAB_c047813e:
      iVar1 = *(int *)(param_1 + 0x610);
    }
    mmioset(&pppppuStack_6c,0,0x44);
    uVar3 = *(uint *)(param_1 + 0x614);
    uStack_48 = 1;
    uStack_44 = 1;
    iStack_40 = iVar1;
    uStack_34 = uVar3;
    if ((int)uVar3 < 0) {
LAB_c0478100:
      *(undefined4 *)(param_1 + 0x610) = 0;
    }
    else {
      iVar6 = 0;
      iVar5 = param_1;
LAB_c0478042:
      do {
        if (*(int *)(iVar5 + 0x30) != 0) {
          if (*(int *)(iVar5 + 0x298) <= iVar1) {
            uVar3 = *(int *)(iVar5 + 0x290) + 1;
            *(uint *)(iVar5 + 0x290) = uVar3;
            uVar4 = 1 << (*(uint *)(iVar5 + 0x294) & 0xff);
            if (uVar4 < uVar3) {
              *(uint *)(iVar5 + 0x290) = uVar4;
            }
            else if (uVar4 != uVar3) goto LAB_c0478034;
          }
          iVar1 = compaction_suitable(iVar5,iVar1,0,iVar6);
          if (iVar1 != 4) {
LAB_c047805e:
            iVar6 = iVar6 + 1;
            iVar5 = iVar5 + 0x2e0;
            iVar1 = iStack_40;
            if ((int)uStack_34 < iVar6) break;
            goto LAB_c0478042;
          }
          uStack_5c = 0;
          uStack_58 = 0;
          pppppuStack_6c = &pppppuStack_6c;
          pppppuStack_68 = &pppppuStack_6c;
          pppppuStack_64 = &pppppuStack_64;
          pppppuStack_60 = &pppppuStack_64;
          iStack_30 = iVar5;
          iVar1 = kthread_should_stop();
          if (iVar1 != 0) goto LAB_c0477fd6;
          iVar2 = compact_zone(iVar5,&pppppuStack_6c);
          iVar1 = iStack_40;
          if (iVar2 == 8) {
            if (*(int *)(iVar5 + 0x298) <= iStack_40) {
              *(int *)(iVar5 + 0x298) = iStack_40 + 1;
            }
          }
          else {
            if (1 < iVar2 - 5U) goto LAB_c047805e;
            uVar3 = *(int *)(iVar5 + 0x294) + 1;
            *(undefined4 *)(iVar5 + 0x290) = 0;
            *(uint *)(iVar5 + 0x294) = uVar3;
            if (iStack_40 < *(int *)(iVar5 + 0x298)) {
              *(int *)(iVar5 + 0x298) = iStack_40;
            }
            if (6 < uVar3) {
              *(undefined4 *)(iVar5 + 0x294) = 6;
            }
          }
        }
LAB_c0478034:
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x2e0;
      } while (iVar6 <= (int)uStack_34);
      uVar3 = *(uint *)(param_1 + 0x614);
      if (*(int *)(param_1 + 0x610) <= iVar1) goto LAB_c0478100;
    }
    if (uStack_34 <= uVar3) {
      *(int *)(param_1 + 0x614) = *(int *)(param_1 + 0x5d8) + -1;
    }
    iVar1 = kthread_should_stop();
  } while( true );
}
