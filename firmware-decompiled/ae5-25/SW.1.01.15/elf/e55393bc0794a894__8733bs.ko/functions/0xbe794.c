// 功能：读取 logical_efuse_87xx。
// 名称：read_logical_efuse_87xx
// 地址：0xbe794
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int read_logical_efuse_87xx(int param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0x9c);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","read_logical_efuse_87xx");
  if (param_2 < uVar3) {
    if (*(int *)(param_1 + 300) == 2) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]Wait event(efuse)\n");
      iVar1 = 0x43;
    }
    else if (*(int *)(param_1 + 0x128) == 0) {
      iVar1 = switch_efuse_bank_87xx(param_1,0);
      if (iVar1 == 0) {
        iVar2 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))
                          (*(undefined4 *)(param_1 + 0xfc),uVar3);
        if (iVar2 == 0) {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]malloc map\n");
          iVar1 = 4;
        }
        else {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x54))
                    (*(undefined4 *)(param_1 + 0xfc),iVar2,0xff,uVar3);
          iVar1 = FUN_000be664(param_1,iVar2);
          if (iVar1 == 0) {
            *param_3 = *(undefined1 *)(iVar2 + param_2);
            iVar1 = cnv_efuse_state_87xx(param_1,0);
            if (iVar1 == 0) {
              (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                        (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n",
                         "read_logical_efuse_87xx");
              (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                        (*(undefined4 *)(param_1 + 0xfc),iVar2,uVar3);
              iVar1 = 0;
            }
            else {
              (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                        (*(undefined4 *)(param_1 + 0xfc),iVar2,uVar3);
              iVar1 = 0x44;
            }
          }
          else {
            (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                      (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]read logical efuse\n");
            (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                      (*(undefined4 *)(param_1 + 0xfc),iVar2,uVar3);
          }
        }
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]switch efuse bank\n");
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]Not idle(efuse)\n");
      iVar1 = 0x44;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Offset is too large\n");
    iVar1 = 3;
  }
  return iVar1;
}
