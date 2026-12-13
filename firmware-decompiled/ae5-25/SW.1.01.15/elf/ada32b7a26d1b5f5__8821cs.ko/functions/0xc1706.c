// 功能：写入 log_efuse_word_88xx。
// 名称：write_log_efuse_word_88xx
// 地址：0xc1706
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int write_log_efuse_word_88xx(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","write_log_efuse_word_88xx");
  if (*(uint *)(param_1 + 0xc0) <= param_2) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]Offset is too large\n");
    return 3;
  }
  if (*(int *)(param_1 + 0x150) == 2) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,2,"[WARN]Wait event(efuse)\n");
    return 0x43;
  }
  if (*(int *)(param_1 + 0x14c) != 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,2,"[WARN]Not idle(efuse)\n");
    return 0x44;
  }
  iVar1 = switch_efuse_bank_88xx(param_1,0);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]switch efuse bank\n");
    return iVar1;
  }
  uVar4 = *(undefined4 *)(param_1 + 0xc0);
  iVar5 = *(int *)(param_1 + 0xe8);
  iVar1 = (**(code **)(*(int *)(param_1 + 300) + 0x4c))(*(undefined4 *)(param_1 + 0x120),uVar4);
  if (iVar1 == 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]malloc map\n");
    iVar2 = 4;
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x54))(*(undefined4 *)(param_1 + 0x120),iVar1,0xff,uVar4)
    ;
    iVar2 = FUN_000c1104(param_1,iVar1);
    if (iVar2 == 0) {
      iVar6 = *(int *)(param_1 + 0x130);
      uVar7 = param_2 >> 3;
      uVar3 = (param_2 & 7) >> 1;
      if (param_2 < 0x80) {
        if ((param_2 & 1) == 0) {
          if (iVar5 + iVar6 + 3U < *(uint *)(param_1 + 0xbc)) {
            iVar2 = write_hw_efuse_88xx(param_1,iVar6,(1 << uVar3 ^ 0xfU) + uVar7 * 0x10 & 0xff);
            if (iVar2 == 0) {
              iVar2 = write_hw_efuse_88xx(param_1,iVar6 + 1,param_3 & 0xff);
              if (iVar2 == 0) {
                iVar2 = write_hw_efuse_88xx(param_1,iVar6 + 2,param_3 >> 8);
                if (iVar2 == 0) {
LAB_000c19e4:
                  (**(code **)(*(int *)(param_1 + 300) + 0x48))
                            (*(undefined4 *)(param_1 + 0x120),iVar1,uVar4);
                  iVar1 = cnv_efuse_state_88xx(param_1,0);
                  if (iVar1 == 0) {
                    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                              (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n",
                               "write_log_efuse_word_88xx");
                    return 0;
                  }
                  return 0x44;
                }
                (**(code **)(*(int *)(param_1 + 300) + 0x48))
                          (*(undefined4 *)(param_1 + 0x120),iVar1,uVar4);
              }
              else {
                (**(code **)(*(int *)(param_1 + 300) + 0x48))
                          (*(undefined4 *)(param_1 + 0x120),iVar1,uVar4);
              }
            }
            else {
              (**(code **)(*(int *)(param_1 + 300) + 0x48))
                        (*(undefined4 *)(param_1 + 0x120),iVar1,uVar4);
            }
          }
          else {
            (**(code **)(*(int *)(param_1 + 300) + 0x48))
                      (*(undefined4 *)(param_1 + 0x120),iVar1,uVar4);
            iVar2 = 0x49;
          }
          goto LAB_000c1896;
        }
      }
      else if ((param_2 & 1) == 0) {
        if (iVar5 + iVar6 + 4U < *(uint *)(param_1 + 0xbc)) {
          iVar2 = write_hw_efuse_88xx(param_1,iVar6,(uVar7 & 7) << 5 | 0xf);
          if (iVar2 == 0) {
            iVar2 = write_hw_efuse_88xx(param_1,iVar6 + 1,
                                        (uVar7 & 0xf8) * 2 + (1 << uVar3 ^ 0xfU) & 0xff);
            if (iVar2 == 0) {
              iVar2 = write_hw_efuse_88xx(param_1,iVar6 + 2,param_3 & 0xff);
              if (iVar2 == 0) {
                iVar2 = write_hw_efuse_88xx(param_1,iVar6 + 3,param_3 >> 8);
                if (iVar2 == 0) goto LAB_000c19e4;
                (**(code **)(*(int *)(param_1 + 300) + 0x48))
                          (*(undefined4 *)(param_1 + 0x120),iVar1,uVar4);
              }
              else {
                (**(code **)(*(int *)(param_1 + 300) + 0x48))
                          (*(undefined4 *)(param_1 + 0x120),iVar1,uVar4);
              }
            }
            else {
              (**(code **)(*(int *)(param_1 + 300) + 0x48))
                        (*(undefined4 *)(param_1 + 0x120),iVar1,uVar4);
            }
          }
          else {
            (**(code **)(*(int *)(param_1 + 300) + 0x48))
                      (*(undefined4 *)(param_1 + 0x120),iVar1,uVar4);
          }
        }
        else {
          (**(code **)(*(int *)(param_1 + 300) + 0x48))
                    (*(undefined4 *)(param_1 + 0x120),iVar1,uVar4);
          iVar2 = 0x49;
        }
        goto LAB_000c1896;
      }
      (**(code **)(*(int *)(param_1 + 300) + 0x48))(*(undefined4 *)(param_1 + 0x120),iVar1,uVar4);
      iVar2 = 0x79;
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]read logical efuse\n");
      (**(code **)(*(int *)(param_1 + 300) + 0x48))(*(undefined4 *)(param_1 + 0x120),iVar1,uVar4);
    }
  }
LAB_000c1896:
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]write logical efuse\n");
  return iVar2;
}
