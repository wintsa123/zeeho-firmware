// 功能：写入 log_efuse_8733B。
// 名称：write_log_efuse_8733B
// 地址：0xbec66
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int write_log_efuse_8733B(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;

  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","write_log_efuse_8733B");
  if (*(uint *)(param_1 + 0x9c) <= param_2) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Offset is too large\n");
    return 3;
  }
  if (*(int *)(param_1 + 300) == 2) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]Wait event(efuse)\n");
    return 0x43;
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]Not idle(efuse)\n");
    return 0x44;
  }
  iVar1 = switch_efuse_bank_87xx(param_1,0);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]switch efuse bank\n");
    return iVar1;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x9c);
  iVar6 = *(int *)(param_1 + 0xc4);
  iVar1 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))(*(undefined4 *)(param_1 + 0xfc),uVar5);
  if (iVar1 == 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]malloc map\n");
    iVar2 = 4;
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x54))
              (*(undefined4 *)(param_1 + 0xfc),iVar1,0xff,uVar5);
    iVar2 = FUN_000be664(param_1,iVar1);
    if (iVar2 == 0) {
      if (*(byte *)(iVar1 + param_2) == param_3) {
LAB_000bef2a:
        (**(code **)(*(int *)(param_1 + 0x108) + 0x48))(*(undefined4 *)(param_1 + 0xfc),iVar1,uVar5)
        ;
        iVar1 = cnv_efuse_state_87xx(param_1,0);
        if (iVar1 == 0) {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","write_log_efuse_8733B")
          ;
          return 0;
        }
        return 0x44;
      }
      iVar7 = *(int *)(param_1 + 0x10c);
      uVar3 = param_2 >> 3;
      uVar4 = (param_2 & 7) >> 1;
      if (param_2 < 0x80) {
        if (iVar6 + iVar7 + 3U < *(uint *)(param_1 + 0x98)) {
          iVar2 = write_hw_efuse_87xx(param_1,iVar7,(1 << uVar4 ^ 0xfU) + uVar3 * 0x10 & 0xff);
          if (iVar2 == 0) {
            iVar2 = write_hw_efuse_87xx(param_1,iVar7 + 1,param_3 & 0xff);
            if (iVar2 == 0) {
              iVar2 = write_hw_efuse_87xx(param_1,iVar7 + 2,param_3 >> 8);
              if (iVar2 == 0) goto LAB_000bef2a;
              (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                        (*(undefined4 *)(param_1 + 0xfc),iVar1,uVar5);
            }
            else {
              (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                        (*(undefined4 *)(param_1 + 0xfc),iVar1,uVar5);
            }
          }
          else {
            (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                      (*(undefined4 *)(param_1 + 0xfc),iVar1,uVar5);
          }
        }
        else {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                    (*(undefined4 *)(param_1 + 0xfc),iVar1,uVar5);
          iVar2 = 0x49;
        }
      }
      else if (iVar6 + iVar7 + 4U < *(uint *)(param_1 + 0x98)) {
        iVar2 = write_hw_efuse_87xx(param_1,iVar7,(uVar3 & 7) << 5 | 0xf);
        if (iVar2 == 0) {
          iVar2 = write_hw_efuse_87xx(param_1,iVar7 + 1,
                                      (uVar3 & 0xf8) * 2 + (1 << uVar4 ^ 0xfU) & 0xff);
          if (iVar2 == 0) {
            iVar2 = write_hw_efuse_87xx(param_1,iVar7 + 2,param_3 & 0xff);
            if (iVar2 == 0) {
              iVar2 = write_hw_efuse_87xx(param_1,iVar7 + 3,param_3 >> 8);
              if (iVar2 == 0) goto LAB_000bef2a;
              (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                        (*(undefined4 *)(param_1 + 0xfc),iVar1,uVar5);
            }
            else {
              (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                        (*(undefined4 *)(param_1 + 0xfc),iVar1,uVar5);
            }
          }
          else {
            (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                      (*(undefined4 *)(param_1 + 0xfc),iVar1,uVar5);
          }
        }
        else {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                    (*(undefined4 *)(param_1 + 0xfc),iVar1,uVar5);
        }
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x48))(*(undefined4 *)(param_1 + 0xfc),iVar1,uVar5)
        ;
        iVar2 = 0x49;
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]read logical efuse\n");
      (**(code **)(*(int *)(param_1 + 0x108) + 0x48))(*(undefined4 *)(param_1 + 0xfc),iVar1,uVar5);
    }
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]write logical efuse\n");
  return iVar2;
}
