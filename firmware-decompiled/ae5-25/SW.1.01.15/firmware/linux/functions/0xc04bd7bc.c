// 功能：功能未能确认；可见对 __get_user_4、kmem_cache_alloc 的调用。
// 名称：sys_io_setup
// 地址：0xc04bd7bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * sys_io_setup(uint param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  int iVar9;
  int extraout_r2;
  uint extraout_r3;
  int *piVar10;
  int *piVar11;
  undefined1 *puVar12;
  undefined4 uStack_78;
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  int *piStack_64;
  int iStack_60;
  int *piStack_5c;
  int *piStack_58;
  uint uStack_54;
  int iStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  char *pcStack_30;
  int iStack_2c;

  piVar2 = (int *)__get_user_4(param_2,*(int *)(((uint)&uStack_78 & 0xffffe000) + 8) + -1);
  if (piVar2 != (int *)0x0) {
    return piVar2;
  }
  if (extraout_r2 == 0 && param_1 != 0) {
    if (param_1 < 4) {
      param_1 = 4;
    }
    param_1 = param_1 * 2;
    if (param_1 < 0x800001) {
      if ((param_1 == 0) || (puVar12 = &DAT_c0819c80, 0x20000 < param_1)) {
        piVar2 = (int *)0xfffffff5;
      }
      else {
        iStack_60 = *(int *)(*(int *)(((uint)&uStack_78 & 0xffffe000) + 0xc) + 0x178);
        piVar2 = (int *)kmem_cache_alloc(_DAT_c0844994,0x24080c0);
        if (piVar2 != (int *)0x0) {
          piVar8 = piVar2 + 0x22;
          piVar2[0x12] = param_1;
          __mutex_init(piVar8,"&ctx->ring_lock",0xc084499c);
          mutex_lock(piVar8);
          __init_waitqueue_head(piVar2 + 0x25,"&ctx->wait",0xc084499c);
          piVar2[0x20] = (int)(piVar2 + 0x20);
          piVar2[0x21] = (int)(piVar2 + 0x20);
          iVar3 = percpu_ref_init(piVar2,0xc04bcd7d,0,0x24000c0);
          piStack_64 = piVar2 + 8;
          if (iVar3 == 0) {
            iVar3 = percpu_ref_init(piStack_64,0xc04bce81,0,0x24000c0);
            if (iVar3 == 0) {
              iVar4 = __alloc_percpu(4);
              piVar2[0x10] = iVar4;
              if (iVar4 != 0) {
                iStack_50 = *(int *)(*(int *)(((uint)&uStack_78 & 0xffffe000) + 0xc) + 0x178);
                pcStack_30 = "[aio]";
                piStack_5c = (int *)(piVar2[0x12] * 0x20 + 0x105fU >> 0xc);
                uStack_34 = 5;
                iStack_38 = iVar3;
                iStack_2c = iVar3;
                uVar5 = alloc_anon_inode(*(undefined4 *)(_DAT_c084498c + 4));
                uVar6 = _DAT_c084498c;
                if (uVar5 < 0xfffff001) {
                  uStack_54 = _DAT_c084498c;
                  piStack_58 = (int *)((int)piStack_5c << 0xc);
                  *(undefined **)(*(int *)(uVar5 + 0x20) + 0x2c) = &DAT_c06d3c00;
                  *(int **)(*(int *)(uVar5 + 0x20) + 0x40) = piVar2;
                  *(int **)(uVar5 + 0x30) = piStack_58;
                  *(uint *)(uVar5 + 0x34) = (uint)piStack_5c >> 0x14;
                  iStack_3c = d_alloc_pseudo(*(undefined4 *)(uVar6 + 4),&iStack_38);
                  if (iStack_3c == 0) {
                    iput(uVar5);
                  }
                  else {
                    uStack_40 = mntget(_DAT_c084498c);
                    d_instantiate(iStack_3c,uVar5);
                    uVar6 = alloc_file(&uStack_40,3,&DAT_c06d3c54);
                    if (uVar6 < 0xfffff001) {
                      *(undefined4 *)(uVar6 + 0x1c) = 2;
                      piVar2[0x31] = uVar6;
                      piVar2[0x16] = (int)(piVar2 + 0x29);
                      uStack_54 = (uint)(piStack_58 + -8) >> 5;
                      if (&DAT_00000008 < piStack_5c) {
                        iVar3 = __kmalloc((int)piStack_5c << 2,0x24080c0);
                        piVar2[0x16] = iVar3;
                        if (iVar3 == 0) {
                          piVar10 = (int *)&DAT_fffffff4;
                          put_aio_ring_file(piVar2);
                          goto LAB_c04bd8b8;
                        }
                      }
                      piVar10 = piStack_5c;
                      if (piStack_5c == (int *)0x0) {
                        piVar2[0x17] = 0;
                      }
                      else {
                        puStack_44 = &DAT_c0819c80;
                        piVar11 = (int *)0x0;
                        uStack_4c = param_1;
                        uStack_48 = param_2;
                        do {
                          puVar7 = (uint *)pagecache_get_page(*(undefined4 *)
                                                               (*(int *)(uVar6 + 0x10) + 0x20),
                                                              piVar11,7,0x24280c2);
                          if (puVar7 == (uint *)0x0) {
                            piVar2[0x17] = (int)piVar11;
                            aio_free_ring(piVar2);
                            piVar10 = (int *)&DAT_fffffff4;
                            goto LAB_c04bd8b8;
                          }
                          disableIRQinterrupts();
                          *puVar7 = *puVar7 | 8;
                          unlock_page();
                          *(uint **)(piVar2[0x16] + (int)piVar11 * 4) = puVar7;
                          piVar11 = (int *)((int)piVar11 + 1);
                        } while (piVar10 != piVar11);
                        piVar2[0x17] = (int)piStack_5c;
                        param_1 = uStack_4c;
                        param_2 = uStack_48;
                        puVar12 = puStack_44;
                      }
                      iVar3 = iStack_50 + 0x38;
                      piVar2[0x15] = (int)piStack_58;
                      piVar11 = (int *)down_write_killable(iVar3);
                      if (piVar11 == (int *)0x0) {
                        piStack_6c = &iStack_38;
                        uStack_78 = 1;
                        piStack_74 = piVar11;
                        piStack_70 = piVar11;
                        piStack_5c = piVar11;
                        iVar4 = do_mmap(piVar2[0x31],0,piVar2[0x15],3);
                        piVar2[0x14] = iVar4;
                        up_write(iVar3);
                        piVar10 = piStack_5c;
                        if ((uint)piVar2[0x14] < 0xfffff001) {
                          piVar2[0xf] = piVar2[0x14];
                          piVar2[0x13] = uStack_54;
                          iVar3 = *(int *)piVar2[0x16];
                          uVar6 = (uint)&uStack_78 & 0xffffe000;
                          *(int *)(*(int *)(uVar6 + 0xc) + 0x468) =
                               *(int *)(*(int *)(uVar6 + 0xc) + 0x468) + 1;
                          piStack_5c = (int *)&DAT_c08424f8;
                          piStack_58 = &DAT_c0803a80;
                          iVar3 = (iVar3 - _DAT_c08424f8 >> 5) * 0x1000;
                          *(uint *)(iVar3 + 0x7f000004) = uStack_54;
                          *(int **)(iVar3 + 0x7f000008) = piVar10;
                          *(int **)(iVar3 + 0x7f00000c) = piVar10;
                          *(undefined4 *)(iVar3 + 0x7f000014) = 1;
                          *(int **)(iVar3 + 0x7f000018) = piVar10;
                          *(undefined4 *)(iVar3 + 0x7f000000) = 0xffffffff;
                          *(undefined4 *)(iVar3 + 0x7f000010) = 0xa10a10a1;
                          *(undefined4 *)(iVar3 + 0x7f00001c) = 0x20;
                          *(int *)(*(int *)(uVar6 + 0xc) + 0x468) =
                               *(int *)(*(int *)(uVar6 + 0xc) + 0x468) + -1;
                          if (*(int *)(*(int *)(uVar6 + 0xc) + 0x468) < 0) {
                            warn_slowpath_null("include/linux/uaccess.h",0x12);
                          }
                          flush_dcache_page(*(undefined4 *)piVar2[0x16]);
                          piVar10 = piStack_5c;
                          piVar2[0x1f] = piVar2[0x13] - 1U;
                          uVar6 = piVar2[0x13] - 1U >> 2;
                          if (uVar6 == 0) {
                            uVar6 = 1;
                          }
                          piVar2[0x11] = uVar6;
                          if ((uint)(*(int *)(puVar12 + 0x1c) * 2) < param_1 + _DAT_c0844998 ||
                              CARRY4(param_1,_DAT_c0844998)) {
                            piVar10 = (int *)0xfffffff5;
                          }
                          else {
                            _DAT_c0844998 = _DAT_c0844998 + piVar2[0x12];
                            piVar11 = (int *)piVar2[1];
                            if (((uint)piVar11 & 3) == 0) {
                              disableIRQinterrupts();
                              *piVar11 = *piVar11 + 1;
                            }
                            else {
                              HintPreloadData(piVar2);
                              do {
                                ExclusiveAccess(piVar2);
                                bVar1 = (bool)hasExclusiveAccess(piVar2);
                              } while (!bVar1);
                              *piVar2 = *piVar2 + 1;
                            }
                            piVar11 = (int *)piVar2[9];
                            if (((uint)piVar11 & 3) == 0) {
                              disableIRQinterrupts();
                              *piVar11 = *piVar11 + 1;
                            }
                            else {
                              HintPreloadData(piStack_64);
                              do {
                                ExclusiveAccess(piStack_64);
                                bVar1 = (bool)hasExclusiveAccess(piStack_64);
                              } while (!bVar1);
                              *piStack_64 = *piStack_64 + 1;
                            }
                            iVar3 = *(int *)(iStack_60 + 0x180);
                            while( true ) {
                              iVar9 = 4;
                              iVar4 = 0x1c;
                              if (iVar3 != 0) {
                                iVar9 = *(int *)(iVar3 + 8);
                                if (iVar9 != 0) {
                                  puVar7 = (uint *)(iVar3 + 0xc);
                                  iVar3 = 0;
                                  do {
                                    if (*puVar7 == 0) {
                                      piVar2[0x32] = iVar3;
                                      *puVar7 = (uint)piVar2;
                                      iVar3 = *(int *)piVar2[0x16];
                                      uVar6 = (uint)&uStack_78 & 0xffffe000;
                                      *(int *)(*(int *)(uVar6 + 0xc) + 0x468) =
                                           *(int *)(*(int *)(uVar6 + 0xc) + 0x468) + 1;
                                      *(int *)((*piStack_58 + (iVar3 - *piVar10 >> 5)) * 0x1000 +
                                              0x7f000000) = piVar2[0x32];
                                      *(int *)(*(int *)(uVar6 + 0xc) + 0x468) =
                                           *(int *)(*(int *)(uVar6 + 0xc) + 0x468) + -1;
                                      if (*(int *)(*(int *)(uVar6 + 0xc) + 0x468) < 0) {
                                        warn_slowpath_null("include/linux/uaccess.h",0x12);
                                      }
                                      mutex_unlock(piVar8);
                                      if ((int *)0xfffff000 < piVar2) {
                                        return piVar2;
                                      }
                                      piVar8 = (int *)__put_user_4(param_2,*(int *)(((uint)&
                                                  uStack_78 & 0xffffe000) + 8) + -1,piVar2[0xf]);
                                      if (piVar8 != (int *)0x0) {
                                        kill_ioctx(*(undefined4 *)
                                                    (*(int *)((extraout_r3 & (uint)&uStack_78) + 0xc
                                                             ) + 0x178),piVar2,0);
                                      }
                                      piVar10 = (int *)piVar2[1];
                                      if (((uint)piVar10 & 3) == 0) {
                                        disableIRQinterrupts();
                                        *piVar10 = *piVar10 + -1;
                                      }
                                      else {
                                        HintPreloadData(piVar2);
                                        do {
                                          ExclusiveAccess(piVar2);
                                          iVar3 = *piVar2;
                                          bVar1 = (bool)hasExclusiveAccess(piVar2);
                                        } while (!bVar1);
                                        *piVar2 = iVar3 + -1;
                                        if (iVar3 + -1 == 0) {
                                          (*(code *)piVar2[2])(piVar2);
                                        }
                                      }
                                      return piVar8;
                                    }
                                    iVar3 = iVar3 + 1;
                                    puVar7 = puVar7 + 1;
                                  } while (iVar9 != iVar3);
                                }
                                iVar9 = iVar9 * 4;
                                iVar4 = (iVar9 + 3) * 4;
                              }
                              iVar3 = __kmalloc(iVar4,0x24080c0);
                              if (iVar3 == 0) break;
                              *(int *)(iVar3 + 8) = iVar9;
                              iVar4 = *(int *)(iStack_60 + 0x180);
                              if (iVar4 == 0) {
                                *(int *)(iStack_60 + 0x180) = iVar3;
                              }
                              else if (*(uint *)(iVar4 + 8) < *(uint *)(iVar3 + 8)) {
                                mmiocpy((void *)(iVar3 + 0xc),(void *)(iVar4 + 0xc),
                                        *(uint *)(iVar4 + 8) << 2);
                                *(int *)(iStack_60 + 0x180) = iVar3;
                                call_rcu_sched(iVar4,0);
                              }
                              else {
                                kfree();
                                iVar3 = iVar4;
                              }
                            }
                            piVar10 = (int *)&DAT_fffffff4;
                            aio_nr_sub(piVar2[0x12]);
                          }
                          piVar2[7] = 1;
                          if (piVar2[0x15] != 0) {
                            vm_munmap(piVar2[0x14]);
                          }
                          aio_free_ring(piVar2);
                        }
                        else {
                          piVar2[0x15] = (int)piStack_5c;
                          aio_free_ring(piVar2);
                          piVar10 = (int *)&DAT_fffffff4;
                        }
                      }
                      else {
                        piVar2[0x15] = 0;
                        piVar10 = (int *)0xfffffffc;
                        aio_free_ring(piVar2,piVar11);
                      }
                      goto LAB_c04bd8b8;
                    }
                    path_put(&uStack_40);
                  }
                }
                piVar10 = (int *)&DAT_fffffff4;
                piVar2[0x31] = 0;
                goto LAB_c04bd8b8;
              }
            }
            piVar10 = (int *)&DAT_fffffff4;
          }
          else {
            piVar10 = (int *)&DAT_fffffff4;
          }
LAB_c04bd8b8:
          mutex_unlock(piVar8);
          free_percpu(piVar2[0x10]);
          percpu_ref_exit(piStack_64);
          percpu_ref_exit(piVar2);
          kmem_cache_free(_DAT_c0844994,piVar2);
          return piVar10;
        }
        piVar2 = (int *)&DAT_fffffff4;
      }
      return piVar2;
    }
  }
  return (int *)&DAT_ffffffea;
}
