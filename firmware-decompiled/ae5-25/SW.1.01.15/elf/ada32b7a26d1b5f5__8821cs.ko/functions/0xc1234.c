// 功能：读取 logical_efuse_88xx。
// 名称：read_logical_efuse_88xx
// 地址：0xc1234
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int read_logical_efuse_88xx(int param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0xc0);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","read_logical_efuse_88xx");
  if (param_2 < uVar3) {
    if (*(int *)(param_1 + 0x150) == 2) {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,2,"[WARN]Wait event(efuse)\n");
      iVar1 = 0x43;
    }
    else if (*(int *)(param_1 + 0x14c) == 0) {
      iVar1 = switch_efuse_bank_88xx(param_1,0);
      if (iVar1 == 0) {
        iVar2 = (**(code **)(*(int *)(param_1 + 300) + 0x4c))
                          (*(undefined4 *)(param_1 + 0x120),uVar3);
        if (iVar2 == 0) {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]malloc map\n");
          iVar1 = 4;
        }
        else {
          (**(code **)(*(int *)(param_1 + 300) + 0x54))
                    (*(undefined4 *)(param_1 + 0x120),iVar2,0xff,uVar3);
          iVar1 = FUN_000c1104(param_1,iVar2);
          if (iVar1 == 0) {
            *param_3 = *(undefined1 *)(iVar2 + param_2);
            iVar1 = cnv_efuse_state_88xx(param_1,0);
            if (iVar1 == 0) {
              (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                        (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n",
                         "read_logical_efuse_88xx");
              (**(code **)(*(int *)(param_1 + 300) + 0x48))
                        (*(undefined4 *)(param_1 + 0x120),iVar2,uVar3);
              iVar1 = 0;
            }
            else {
              (**(code **)(*(int *)(param_1 + 300) + 0x48))
                        (*(undefined4 *)(param_1 + 0x120),iVar2,uVar3);
              iVar1 = 0x44;
            }
          }
          else {
            (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                      (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]read logical efuse\n");
            (**(code **)(*(int *)(param_1 + 300) + 0x48))
                      (*(undefined4 *)(param_1 + 0x120),iVar2,uVar3);
          }
        }
      }
      else {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]switch efuse bank\n");
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,2,"[WARN]Not idle(efuse)\n");
      iVar1 = 0x44;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]Offset is too large\n");
    iVar1 = 3;
  }
  return iVar1;
}
