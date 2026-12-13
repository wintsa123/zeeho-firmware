// 功能：功能未能确认；可见对 regmap_can_raw_write、regmap_writeable 的调用。
// 名称：regcache_sync_block
// 地址：0xc058eee8
// 组件：Linux
// 反编译器：Ghidra 12.2

int regcache_sync_block(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  int aiStack_2c [2];

  iVar1 = regmap_can_raw_write();
  if ((iVar1 == 0) || (*(char *)(param_1 + 0x119) != '\0')) {
    bVar6 = param_6 <= param_5;
    if (!bVar6) {
      do {
        uVar4 = param_5 + 0x1f & (int)param_5 >> 0x20;
        if (!bVar6) {
          uVar4 = param_5;
        }
        if ((param_3 == 0) ||
           ((int)((*(uint *)(param_3 + ((int)uVar4 >> 5) * 4) >> (param_5 & 0x1f)) << 0x1f) < 0)) {
          iVar5 = *(int *)(param_1 + 0xdc) * param_5 + param_4;
          iVar1 = regmap_writeable(param_1,iVar5);
          if ((iVar1 != 0) &&
             ((uVar2 = regcache_get_val(param_1,param_2,param_5), *(char *)(param_1 + 0x10d) == '\0'
              || (iVar1 = regcache_reg_needs_sync_part_0(param_1,iVar5,uVar2), iVar1 != 0)))) {
            *(undefined1 *)(param_1 + 0xfd) = 1;
            iVar1 = _regmap_write(param_1,iVar5,uVar2);
            *(undefined1 *)(param_1 + 0xfd) = 0;
            if (iVar1 != 0) {
              dev_err(*(undefined4 *)(param_1 + 0x1c),"Unable to sync register %#x. %d\n",iVar5);
              return iVar1;
            }
          }
        }
        param_5 = param_5 + 1;
        bVar6 = param_5 <= param_6;
      } while (param_6 != param_5);
    }
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    aiStack_2c[0] = iVar1;
    if (param_5 < param_6) {
      bVar6 = false;
      do {
        iVar5 = *(int *)(param_1 + 0xdc) * param_5 + param_4;
        if (param_3 == 0) {
LAB_c058efc2:
          iVar3 = regmap_writeable(param_1,iVar5);
          if ((iVar3 == 0) ||
             ((uVar2 = regcache_get_val(param_1,param_2,param_5), *(char *)(param_1 + 0x10d) != '\0'
              && (iVar3 = regcache_reg_needs_sync_part_0(param_1,iVar5,uVar2), iVar3 == 0))))
          goto LAB_c058efcc;
          if (aiStack_2c[0] == 0) {
            aiStack_2c[0] = *(int *)(param_1 + 0xf0) * param_5 + param_2;
            iVar1 = iVar5;
          }
        }
        else {
          uVar4 = param_5 + 0x1f & (int)param_5 >> 0x20;
          if (!bVar6) {
            uVar4 = param_5;
          }
          if ((int)((*(uint *)(param_3 + ((int)uVar4 >> 5) * 4) >> (param_5 & 0x1f)) << 0x1f) < 0)
          goto LAB_c058efc2;
LAB_c058efcc:
          iVar3 = regcache_sync_block_raw_flush(param_1,aiStack_2c,iVar1,iVar5);
          if (iVar3 != 0) {
            return iVar3;
          }
        }
        param_5 = param_5 + 1;
        bVar6 = param_5 <= param_6;
      } while (param_6 != param_5);
    }
    else {
      iVar5 = 0;
    }
    iVar1 = regcache_sync_block_raw_flush(param_1,aiStack_2c,iVar1,*(int *)(param_1 + 0xdc) + iVar5)
    ;
  }
  return iVar1;
}
