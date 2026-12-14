// 功能：注册时钟核心：从 slab 分配 clk_core，kstrdup_const 复制名称，初始化 hw/ops/flags/parent，挂入 core 链表并注册 debugfs 节点
// 名称：clk_register
// 地址：0xc054ec9c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * clk_register(int param_1,int *param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined8 uVar10;
  longlong lVar11;

  piVar2 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (piVar2 == (int *)0x0) {
    return (int *)&DAT_fffffff4;
  }
  iVar3 = kstrdup_const(*(undefined4 *)param_2[2],0x24000c0);
  *piVar2 = iVar3;
  if (iVar3 == 0) {
    param_2 = (int *)&DAT_fffffff4;
    goto LAB_c054ed6e;
  }
  iVar3 = param_2[2];
  piVar2[1] = *(int *)(iVar3 + 4);
  if ((param_1 != 0) && (*(int *)(param_1 + 0x44) != 0)) {
    piVar2[3] = *(int *)(*(int *)(param_1 + 0x44) + 8);
  }
  piVar2[2] = (int)param_2;
  iVar7 = 0;
  piVar2[0xd] = *(int *)(iVar3 + 0x10);
  bVar1 = *(byte *)(iVar3 + 0xc);
  *param_2 = (int)piVar2;
  piVar2[0x11] = 0;
  *(byte *)(piVar2 + 7) = bVar1;
  piVar2[0x12] = -1;
  iVar3 = __kmalloc((uint)bVar1 << 2,0x24080c0);
  piVar2[5] = iVar3;
  if (iVar3 == 0) {
    param_2 = (int *)&DAT_fffffff4;
  }
  else {
    if ((char)piVar2[7] == '\0') {
      uVar4 = 0;
      iVar7 = 0;
    }
    else {
      do {
        uVar5 = kstrdup_const(*(undefined4 *)(*(int *)(param_2[2] + 8) + iVar7 * 4),0x24000c0);
        *(undefined4 *)(iVar3 + iVar7 * 4) = uVar5;
        iVar3 = piVar2[5];
        if (*(int *)(iVar3 + iVar7 * 4) == 0) {
          param_2 = (int *)&DAT_fffffff4;
          goto joined_r0xc054ed50;
        }
        uVar4 = (uint)*(byte *)(piVar2 + 7);
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)uVar4);
    }
    iVar3 = __kmalloc(uVar4 << 2,0x24080c0);
    piVar2[6] = iVar3;
    if (iVar3 == 0) {
      param_2 = (int *)&DAT_fffffff4;
    }
    else {
      piVar2[0x18] = 0;
      if (param_2 == (int *)0x0) {
        _SUB_00000004 = 0;
LAB_c054edba:
        clk_prepare_lock();
        iVar8 = *piVar2;
        iVar3 = clk_core_lookup(iVar8);
        if (iVar3 == 0) {
          iVar3 = piVar2[1];
          if ((*(int *)(iVar3 + 0x34) == 0) ||
             (((*(int *)(iVar3 + 0x24) != 0 || (*(int *)(iVar3 + 0x28) != 0)) &&
              (*(int *)(iVar3 + 0x20) != 0)))) {
            if (*(int *)(iVar3 + 0x2c) == 0) {
              uVar4 = (uint)*(byte *)(piVar2 + 7);
              if ((uVar4 < 2) || (*(int *)(iVar3 + 0x30) != 0)) {
                if (*(int *)(iVar3 + 0x38) == 0) goto LAB_c054edfe;
LAB_c054ef52:
                printk(&DAT_c0763c94,"__clk_core_init",iVar8);
                piVar6 = (int *)&DAT_ffffffea;
                clk_prepare_unlock();
              }
              else {
                printk(&DAT_c0763c54,"__clk_core_init",iVar8);
                piVar6 = (int *)&DAT_ffffffea;
                clk_prepare_unlock();
              }
            }
            else if (*(int *)(iVar3 + 0x30) == 0) {
              printk(&DAT_c0763c20,"__clk_core_init",iVar8);
              piVar6 = (int *)&DAT_ffffffea;
              clk_prepare_unlock();
            }
            else {
              uVar4 = (uint)*(byte *)(piVar2 + 7);
              if ((*(int *)(iVar3 + 0x38) != 0) && (*(int *)(iVar3 + 0x34) == 0)) goto LAB_c054ef52;
LAB_c054edfe:
              if (uVar4 != 0) {
                iVar3 = 0;
                do {
                  iVar8 = iVar3 * 4;
                  iVar3 = iVar3 + 1;
                  if (*(int *)(piVar2[5] + iVar8) == 0) {
                    warn_slowpath_fmt("drivers/clk/clk.c",0x947,
                                      "%s: invalid NULL in %s\'s .parent_names\n","__clk_core_init",
                                      *piVar2);
                    uVar4 = (uint)*(byte *)(piVar2 + 7);
                  }
                } while (iVar3 < (int)uVar4);
              }
              iVar3 = __clk_init_parent(piVar2);
              piVar2[4] = iVar3;
              if (iVar3 == 0) {
                if ((char)piVar2[7] == '\0') {
                  piVar2[0x16] = (int)_DAT_c0848198;
                  uVar4 = 0;
                  if (_DAT_c0848198 != (int *)0x0) {
                    _DAT_c0848198[1] = (int)(piVar2 + 0x16);
                    uVar4 = piVar2[4];
                  }
                  _DAT_c0848198 = piVar2 + 0x16;
                  *(undefined1 *)(piVar2 + 0xe) = 0;
                  piVar2[0x17] = (int)&DAT_c0848198;
                }
                else {
                  piVar2[0x16] = (int)_DAT_c0848178;
                  uVar4 = 0;
                  if (_DAT_c0848178 != (int *)0x0) {
                    _DAT_c0848178[1] = (int)(piVar2 + 0x16);
                    uVar4 = piVar2[4];
                  }
                  _DAT_c0848178 = piVar2 + 0x16;
                  *(undefined1 *)(piVar2 + 0xe) = 1;
                  piVar2[0x17] = (int)&DAT_c0848178;
                }
              }
              else {
                iVar8 = *(int *)(iVar3 + 0x54);
                piVar2[0x16] = iVar8;
                if (iVar8 != 0) {
                  *(int **)(iVar8 + 4) = piVar2 + 0x16;
                }
                *(undefined4 *)(iVar3 + 0x54) = piVar2 + 0x16;
                uVar4 = piVar2[4];
                piVar2[0x17] = iVar3 + 0x54;
                *(undefined1 *)(piVar2 + 0xe) = *(undefined1 *)(uVar4 + 0x38);
              }
              iVar3 = piVar2[1];
              if (*(code **)(iVar3 + 0x3c) == (code *)0x0) {
                if (uVar4 == 0) {
                  piVar2[0x13] = 0;
                }
                else {
                  piVar2[0x13] = *(int *)(uVar4 + 0x4c);
                }
              }
              else {
                uVar5 = 0;
                if (uVar4 != 0) {
                  uVar5 = *(undefined4 *)(uVar4 + 0x4c);
                }
                uVar10 = (**(code **)(iVar3 + 0x3c))(piVar2[2],uVar5);
                uVar4 = (uint)((ulonglong)uVar10 >> 0x20);
                iVar3 = piVar2[1];
                piVar2[0x13] = (int)uVar10;
              }
              if (*(code **)(iVar3 + 0x40) == (code *)0x0) {
                piVar2[0x14] = 0;
              }
              else {
                uVar10 = (**(code **)(iVar3 + 0x40))(piVar2[2]);
                uVar4 = (uint)((ulonglong)uVar10 >> 0x20);
                iVar3 = piVar2[1];
                piVar2[0x14] = (int)uVar10;
              }
              if (*(code **)(iVar3 + 0x20) == (code *)0x0) {
                lVar11 = (ulonglong)uVar4 << 0x20;
                if (piVar2[4] != 0) {
                  lVar11 = CONCAT44(uVar4,*(undefined4 *)(piVar2[4] + 0x20));
                }
              }
              else {
                iVar8 = piVar2[4];
                uVar5 = 0;
                if (((iVar8 != 0) &&
                    (uVar5 = *(undefined4 *)(iVar8 + 0x20), *(char *)(iVar8 + 0x1c) != '\0')) &&
                   (*(int *)(iVar8 + 0x10) == 0)) {
                  uVar5 = 0;
                }
                lVar11 = (**(code **)(iVar3 + 0x20))(piVar2[2],uVar5);
              }
              uVar5 = (undefined4)((ulonglong)lVar11 >> 0x20);
              piVar2[8] = (int)lVar11;
              piVar2[9] = (int)lVar11;
              piVar9 = _DAT_c0848178;
              if (-1 < piVar2[0xd] << 0x14) {
joined_r0xc054eeb2:
                while ((piVar9 != (int *)0x0 && (iVar3 = (int)(piVar9 + -0x16), iVar3 != 0))) {
                  piVar9 = (int *)*piVar9;
                  iVar7 = __clk_init_parent(iVar3,uVar5);
                  uVar5 = 0;
                  if (iVar7 != 0) {
                    __clk_set_parent_before(iVar3);
                    __clk_set_parent_after(iVar3,iVar7,0);
                    __clk_recalc_accuracies(iVar3);
                    __clk_recalc_rates(iVar3,0);
                    uVar5 = extraout_r1;
                  }
                }
                if (*(code **)(piVar2[1] + 0x48) != (code *)0x0) {
                  (**(code **)(piVar2[1] + 0x48))(piVar2[2]);
                }
                piVar2[0x1d] = 1;
                clk_prepare_unlock();
                mutex_lock(&DAT_c081d604);
                piVar2[0x1b] = (int)_DAT_c0848190;
                if (_DAT_c0848190 != (int *)0x0) {
                  *(int **)((int)_DAT_c0848190 + 4) = piVar2 + 0x1b;
                }
                iVar3 = _DAT_c0848194;
                _DAT_c0848190 = piVar2 + 0x1b;
                piVar2[0x1c] = (int)&DAT_c0848190;
                if (iVar3 != 0) {
                  clk_debug_create_one(piVar2,_DAT_c084818c);
                }
                mutex_unlock(&DAT_c081d604);
                return (int *)param_2[1];
              }
              piVar6 = (int *)clk_core_prepare(piVar2);
              if (piVar6 == (int *)0x0) {
                uVar5 = clk_enable_lock();
                piVar6 = (int *)clk_core_enable(piVar2);
                clk_enable_unlock(uVar5);
                uVar5 = extraout_r1_00;
                piVar9 = _DAT_c0848178;
                if (piVar6 == (int *)0x0) goto joined_r0xc054eeb2;
                clk_core_unprepare(piVar2);
              }
              clk_prepare_unlock();
            }
          }
          else {
            printk(&DAT_c0763bcc,"__clk_core_init",iVar8);
            piVar6 = (int *)&DAT_ffffffea;
            clk_prepare_unlock();
          }
        }
        else {
          clk_prepare_unlock();
          piVar6 = (int *)0xffffffef;
        }
        __clk_free_clk(param_2[1]);
        param_2[1] = 0;
      }
      else {
        if ((int *)0xfffff000 < param_2) {
          param_2[1] = (int)param_2;
          goto LAB_c054efca;
        }
        piVar6 = (int *)__clk_create_clk_part_0(param_2,0);
        param_2[1] = (int)piVar6;
        if (piVar6 < (int *)0xfffff001) goto LAB_c054edba;
      }
      iVar3 = piVar2[6];
      param_2 = piVar6;
    }
LAB_c054efca:
    kfree(iVar3);
    iVar3 = piVar2[5];
joined_r0xc054ed50:
    while (iVar7 != 0) {
      iVar7 = iVar7 + -1;
      kfree_const(*(undefined4 *)(iVar3 + iVar7 * 4));
      iVar3 = piVar2[5];
    }
    kfree(iVar3);
  }
  kfree_const(*piVar2);
LAB_c054ed6e:
  kfree(piVar2);
  return param_2;
}
