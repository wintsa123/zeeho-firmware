// 功能：shmat 核心：获取段并检查权限/删除标记，处理 SHM_RDONLY/SHM_EXEC/SHM_REMAP 与地址对齐，构造 shm 文件并 do_mmap 映射，更新附加计数与时间。
// 名称：do_shmat
// 地址：0xc04feca4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * do_shmat(int param_1,byte *param_2,uint param_3,undefined4 *param_4,int param_5)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  uint uStack_50;
  undefined4 *puStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  uint uStack_3c;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;

  iStack_34 = 0;
  if (param_1 < 0) {
LAB_c04fed56:
    pbVar1 = &DAT_ffffffea;
  }
  else {
    if (param_2 == (byte *)0x0) {
      if ((param_3 & 0x4000) != 0) goto LAB_c04fed56;
      uStack_44 = 1;
      param_2 = (byte *)0x0;
    }
    else {
      if ((((uint)param_2 & param_5 - 1U) != 0) &&
         ((-1 < (int)(param_3 << 0x12) ||
          ((param_2 = (byte *)((uint)param_2 & -param_5), param_2 == (byte *)0x0 &&
           ((int)(param_3 << 0x11) < 0)))))) goto LAB_c04fed56;
      uStack_44 = 0x11;
    }
    if ((param_3 & 0x1000) == 0) {
      uStack_50 = 0x1b6;
      uVar8 = 3;
    }
    else {
      uStack_50 = 0x124;
      uVar8 = 1;
    }
    bVar9 = -1 < (int)(param_3 << 0x10);
    if (bVar9) {
      uStack_48 = uVar8;
    }
    else {
      uStack_48 = uVar8 | 4;
    }
    if (!bVar9) {
      uStack_50 = uStack_50 | 0x49;
    }
    iVar7 = *(int *)(*(int *)(*(int *)(((uint)&uStack_60 & 0xffffe000) + 0xc) + 0x334) + 8);
    puStack_4c = param_4;
    pbVar1 = (byte *)ipc_obtain_object_check(iVar7 + 100,param_1);
    if (pbVar1 < (byte *)0xfffff001) {
      iVar2 = ipcperms(iVar7,pbVar1,uStack_50);
      if (iVar2 == 0) {
        uStack_50 = (uint)*pbVar1;
        if (uStack_50 == 0) {
          uStack_30 = *(undefined4 *)(*(int *)(pbVar1 + 0x28) + 8);
          iStack_2c = *(int *)(*(int *)(pbVar1 + 0x28) + 0xc);
          path_get(&uStack_30);
          *(int *)(pbVar1 + 0x2c) = *(int *)(pbVar1 + 0x2c) + 1;
          uStack_3c = *(uint *)(*(int *)(iStack_2c + 0x28) + 0x30);
          puVar3 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
          if (puVar3 == (undefined4 *)0x0) {
            pbVar4 = &DAT_fffffff4;
            path_put(&uStack_30);
          }
          else {
            puStack_40 = puVar3;
            pbVar4 = (byte *)alloc_file(&uStack_30,uVar8,&DAT_c06dd458);
            if (pbVar4 < (byte *)0xfffff001) {
              *(undefined4 **)(pbVar4 + 0x78) = puStack_40;
              *(undefined4 *)(pbVar4 + 0x8c) = *(undefined4 *)(*(int *)(pbVar1 + 0x28) + 0x8c);
              *puStack_40 = *(undefined4 *)(pbVar1 + 4);
              puStack_40[1] = iVar7;
              iVar2 = *(int *)(pbVar1 + 0x28);
              piVar5 = (int *)(iVar2 + 0x18);
              HintPreloadData(piVar5);
              do {
                ExclusiveAccess(piVar5);
                bVar9 = (bool)hasExclusiveAccess(piVar5);
              } while (!bVar9);
              *piVar5 = *piVar5 + 1;
              puStack_40[2] = iVar2;
              puStack_40[3] = uStack_50;
              iVar2 = down_write_killable(*(int *)(*(int *)(((uint)&uStack_60 & 0xffffe000) + 0xc) +
                                                  0x178) + 0x38);
              if (iVar2 == 0) {
                if (((param_2 == (byte *)0x0) || ((int)(param_3 << 0x11) < 0)) ||
                   ((pbVar1 = param_2 + uStack_3c, !CARRY4((uint)param_2,uStack_3c) &&
                    ((puVar3 = (undefined4 *)
                               find_vma(*(undefined4 *)
                                         (*(int *)(((uint)&uStack_60 & 0xffffe000) + 0xc) + 0x178),
                                        param_2), puVar3 == (undefined4 *)0x0 ||
                     (pbVar1 <= (byte *)*puVar3)))))) {
                  piStack_54 = &iStack_34;
                  uStack_60 = uStack_44;
                  uStack_5c = 0;
                  uStack_58 = 0;
                  param_2 = (byte *)do_mmap(pbVar4,param_2,uStack_3c,uStack_48);
                  pbVar1 = (byte *)0x0;
                  if ((byte *)0xfffff000 < param_2) {
                    pbVar1 = param_2;
                  }
                  *puStack_4c = param_2;
                }
                else {
                  pbVar1 = &DAT_ffffffea;
                }
                up_write(*(int *)(*(int *)(((uint)&uStack_60 & 0xffffe000) + 0xc) + 0x178) + 0x38);
                if (iStack_34 != 0) {
                  __mm_populate(param_2,iStack_34,1);
                }
              }
              else {
                pbVar1 = (byte *)0xfffffffc;
              }
              fput(pbVar4);
              pbVar4 = pbVar1;
            }
            else {
              kfree(puStack_40);
              path_put(&uStack_30);
            }
          }
          down_write(iVar7 + 0x6c);
          iVar2 = ipc_lock(iVar7 + 100,param_1);
          iVar6 = *(int *)(iVar2 + 0x2c) + -1;
          *(int *)(iVar2 + 0x2c) = iVar6;
          if ((iVar6 == 0) &&
             ((*(int *)(iVar7 + 0xcc) != 0 || ((int)((uint)*(ushort *)(iVar2 + 0x1c) << 0x16) < 0)))
             ) {
            shm_destroy(iVar7,iVar2);
          }
          up_write(iVar7 + 0x6c);
          return pbVar4;
        }
        pbVar1 = (byte *)0xffffffd5;
      }
      else {
        pbVar1 = (byte *)0xfffffff3;
      }
    }
  }
  return pbVar1;
}
