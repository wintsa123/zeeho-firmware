// 功能：系统调用 252，等待事件轮询实例就绪并将事件复制给调用方。
// 名称：sys_epoll_wait
// 地址：0xc04bb0c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_epoll_wait(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined8 uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int *piStack_74;
  undefined8 uStack_70;
  int iStack_68;
  int iStack_64;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  int iStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int *piStack_30;

  if (param_3 - 1U < 0x7ffffff) {
    uVar6 = param_3 * 0x10;
    uVar7 = *(uint *)(((uint)&uStack_90 & 0xffffe000) + 8);
    uVar4 = param_2 + uVar6;
    uVar5 = uVar4;
    if (!CARRY4(param_2,uVar6)) {
      uVar5 = (uVar4 - uVar7) - 1;
    }
    if (!CARRY4(param_2,uVar6) && uVar4 <= uVar7) {
      uVar7 = 0;
    }
    if (uVar7 == 0) {
      uVar5 = __fdget(param_1,param_2,uVar5);
      uVar4 = uVar5 & 0xfffffffc;
      if (uVar4 == 0) {
        iVar8 = -9;
      }
      else {
        if (*(undefined **)(uVar4 + 0x14) == &DAT_c06d3924) {
          iVar9 = *(int *)(uVar4 + 0x78);
          if (param_4 < 1) {
            if (param_4 == 0) {
              disableIRQinterrupts();
              bVar3 = true;
              uVar6 = 1;
              uVar2 = 0;
              iVar8 = 0;
              piStack_74 = (int *)0x0;
              goto LAB_c04bb164;
            }
            uStack_70 = 0;
            piStack_74 = (int *)0x0;
          }
          else {
            iStack_40 = param_4 / 1000;
            iStack_3c = iStack_40 >> 0x1f;
            iStack_38 = (param_4 % 1000) * 1000000;
            ktime_get_ts64(&iStack_50);
            iStack_88 = iStack_40;
            iStack_84 = iStack_3c;
            iStack_80 = iStack_38;
            iStack_7c = iStack_34;
            uStack_90 = uStack_48;
            uStack_8c = uStack_44;
            timespec64_add_safe(&uStack_60,uStack_44,iStack_50,uStack_4c);
            uStack_70 = select_estimate_accuracy(&uStack_60);
            if ((int)((2 - iStack_5c) - (uint)(0x25c17d03 < uStack_60)) < 0 ==
                (SBORROW4(2,iStack_5c) != SBORROW4(2 - iStack_5c,(uint)(0x25c17d03 < uStack_60)))) {
              uVar6 = (uint)((ulonglong)uStack_60 * 1000000000);
              iStack_68 = uVar6 + uStack_58;
              iStack_64 = iStack_5c * 1000000000 + (int)((ulonglong)uStack_60 * 1000000000 >> 0x20)
                          + (uint)CARRY4(uVar6,uStack_58);
            }
            else {
              iStack_68 = -1;
              iStack_64 = 0x7fffffff;
            }
            piStack_74 = &iStack_68;
          }
          do {
            disableIRQinterrupts();
            piVar1 = (int *)(iVar9 + 0x1c);
            uVar2 = uStack_70;
            if ((piVar1 == (int *)*piVar1) && (*(int *)(iVar9 + 0x28) == -1)) {
              uVar7 = (uint)&uStack_90 & 0xffffe000;
              bVar3 = true;
              iStack_3c = *(int *)(uVar7 + 0xc);
              iStack_40 = 1;
              iStack_38 = -0x3fbcbd77;
              piStack_30 = (int *)(iVar9 + 0xc);
              iStack_34 = *piStack_30;
              *(int **)(iStack_34 + 4) = &iStack_34;
              *(int **)(iVar9 + 0xc) = &iStack_34;
              **(undefined4 **)(uVar7 + 0xc) = 1;
              if (piVar1 == *(int **)(iVar9 + 0x1c)) {
                uVar6 = 0;
                do {
                  uStack_70._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
                  uStack_70._0_4_ = (undefined4)uVar2;
                  if ((*(int *)(iVar9 + 0x28) != -1) || (uVar6 != 0)) {
                    bVar3 = true;
                    iVar8 = 0;
                    goto LAB_c04bb29c;
                  }
                  iVar8 = **(int **)(*(int *)(uVar7 + 0xc) + 4) << 0x1f;
                  if (iVar8 < 0) {
                    iVar8 = -4;
                    bVar3 = false;
                    goto LAB_c04bb29c;
                  }
                  uStack_90 = uVar6;
                  iVar8 = schedule_hrtimeout_range
                                    (piStack_74,iVar8,(undefined4)uStack_70,uStack_70._4_4_);
                  uStack_70 = uVar2;
                  uVar6 = (uint)(iVar8 == 0);
                  disableIRQinterrupts();
                  **(undefined4 **)(uVar7 + 0xc) = 1;
                  uVar2 = uStack_70;
                } while (piVar1 == *(int **)(iVar9 + 0x1c));
                bVar3 = true;
                iVar8 = 0;
              }
              else {
                uVar6 = 0;
                iVar8 = 0;
              }
LAB_c04bb29c:
              *(int **)(iStack_34 + 4) = piStack_30;
              *piStack_30 = iStack_34;
              iStack_34 = 0x100;
              piStack_30 = (int *)0x200;
              **(undefined4 **)(((uint)&uStack_90 & 0xffffe000) + 0xc) = 0;
            }
            else {
              uVar6 = 0;
              bVar3 = true;
              iVar8 = 0;
            }
LAB_c04bb164:
            if (((int *)(iVar9 + 0x1c) == *(int **)(iVar9 + 0x1c)) && (*(int *)(iVar9 + 0x28) == -1)
               ) {
              bVar3 = false;
            }
            uStack_70 = uVar2;
            if (!bVar3) goto LAB_c04bb11a;
            iStack_50 = param_3;
            uStack_4c = param_2;
            iVar8 = ep_scan_ready_list_constprop_0(iVar9,0xc04ba0b9,&iStack_50,0);
            if ((iVar8 != 0) || (uVar6 != 0)) goto LAB_c04bb11a;
          } while( true );
        }
        iVar8 = -0x16;
        uStack_70 = CONCAT44(uStack_70._4_4_,(undefined4)uStack_70);
LAB_c04bb11a:
        if ((int)(uVar5 << 0x1f) < 0) {
          fput(uVar4);
          return iVar8;
        }
      }
    }
    else {
      iVar8 = -0xe;
    }
  }
  else {
    iVar8 = -0x16;
  }
  return iVar8;
}
