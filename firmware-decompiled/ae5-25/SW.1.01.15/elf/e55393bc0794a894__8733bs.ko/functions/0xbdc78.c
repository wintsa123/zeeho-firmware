// 功能：写入 efuse_bt_87xx。
// 名称：write_efuse_bt_87xx
// 地址：0xbdc78
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int write_efuse_bt_87xx(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","write_efuse_bt_87xx");
  if (*(int *)(param_1 + 300) == 2) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]Wait event(efuse)\n");
    iVar1 = 0x43;
  }
  else if (*(int *)(param_1 + 0x128) == 0) {
    if (param_2 < *(uint *)(param_1 + 0x98)) {
      if (param_4 - 1U < 4) {
        iVar1 = switch_efuse_bank_87xx(param_1,param_4);
        if (iVar1 == 0) {
          iVar1 = write_hw_efuse_87xx(param_1,param_2,param_3);
          if (iVar1 == 0) {
            iVar2 = cnv_efuse_state_87xx(param_1,0);
            iVar1 = 0x44;
            if (iVar2 == 0) {
              iVar1 = switch_efuse_bank_87xx(param_1,0);
              if (iVar1 == 0) {
                iVar1 = cnv_efuse_state_87xx(param_1,0);
                if (iVar1 == 0) {
                  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n",
                             "write_efuse_bt_87xx");
                  iVar1 = 0;
                }
                else {
                  iVar1 = 0x44;
                }
              }
              else {
                (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                          (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]switch efuse bank to wifi!!\n")
                ;
              }
            }
          }
          else {
            (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                      (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]write efuse\n");
          }
        }
        else {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]switch efuse bank!!\n");
        }
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Undefined BT bank\n");
        iVar1 = 0x51;
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Offset is too large\n");
      iVar1 = 3;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]Not idle(efuse)\n");
    iVar1 = 0x44;
  }
  return iVar1;
}
