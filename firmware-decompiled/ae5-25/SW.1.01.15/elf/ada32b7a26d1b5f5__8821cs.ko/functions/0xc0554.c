// 功能：写入 hw_efuse_88xx。
// 名称：write_hw_efuse_88xx
// 地址：0xc0554
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int write_hw_efuse_88xx(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 local_22;
  byte local_21;

  local_21 = 0;
  iVar4 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 100))(*(undefined4 *)(param_1 + 0x120),param_1 + 0x3c);
  *(undefined1 *)(param_1 + 0x214) = 0;
  (**(code **)(*(int *)(param_1 + 300) + 0x68))(*(undefined4 *)(param_1 + 0x120),param_1 + 0x3c);
  (**(code **)(iVar4 + 0xcc))(param_1,0xcf,0x69);
  local_22 = 1;
  iVar1 = (**(code **)(iVar4 + 0x1b0))(param_1,0x6f,&local_22);
  if (iVar1 == 0) {
    uVar2 = (**(code **)(iVar4 + 0xd8))(param_1,0x30);
    (**(code **)(iVar4 + 0xdc))
              (param_1,0x30,(param_2 & 0x3ff) << 8 | uVar2 & 0xfffc0000 | param_3 | 0x80000000);
    (**(code **)(*(int *)(param_1 + 300) + 0x58))(*(undefined4 *)(param_1 + 0x120),1);
    iVar1 = (**(code **)(iVar4 + 0xd8))(param_1,0x30);
    iVar3 = 999999;
    do {
      if (-1 < iVar1) {
        (**(code **)(iVar4 + 0xcc))(param_1,0xcf,0);
        local_22 = 0;
        iVar1 = (**(code **)(iVar4 + 0x1b0))(param_1,0x6f,&local_22);
        if (iVar1 != 0) {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]dis ldo25\n");
          return iVar1;
        }
        if (*(char *)(param_1 + 0x23a) != '\x01') {
          return 0;
        }
        iVar1 = FUN_000bf984(param_1,param_2,1,&local_21);
        if (iVar1 != 0) {
          return 0xe;
        }
        if (local_21 == param_3) {
          return 0;
        }
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]efuse compare\n");
        return 0xf;
      }
      (**(code **)(*(int *)(param_1 + 300) + 0x58))(*(undefined4 *)(param_1 + 0x120),1);
      iVar1 = (**(code **)(iVar4 + 0xd8))(param_1,0x30);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]write!!\n");
    iVar1 = 0xf;
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]en ldo25\n");
  }
  return iVar1;
}
