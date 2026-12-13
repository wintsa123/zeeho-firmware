// 功能：启用 bb_rf_88xx。
// 名称：enable_bb_rf_88xx
// 地址：0xbbbae
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 enable_bb_rf_88xx(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;

  iVar5 = *(int *)(param_1 + 0x128);
  if (param_2 == 1) {
    uVar6 = 0;
    if (*(int *)(param_1 + 0x138) == 0) {
      if ((*(char *)(param_1 + 0x214) == '\0') || (*(int *)(param_1 + 0x124) == 0)) {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]efuse map invalid!!\n",param_4);
        uVar6 = 0xe;
      }
      else {
        uVar6 = *(undefined4 *)(param_1 + 0xc0);
        iVar3 = (**(code **)(*(int *)(param_1 + 300) + 0x4c))
                          (*(undefined4 *)(param_1 + 0x120),uVar6);
        if (iVar3 == 0) {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]malloc map\n");
          uVar6 = 4;
        }
        else {
          (**(code **)(*(int *)(param_1 + 300) + 0x54))
                    (*(undefined4 *)(param_1 + 0x120),iVar3,0xff,uVar6);
          iVar4 = eeprom_parser_88xx(param_1,*(undefined4 *)(param_1 + 0x124),iVar3);
          if (iVar4 == 0) {
            if (*(char *)(iVar3 + 0xca) == '\f') {
              pcVar7 = *(code **)(iVar5 + 0xcc);
              bVar1 = (**(code **)(iVar5 + 200))(param_1,0x25);
              (*pcVar7)(param_1,0x25,bVar1 | 2);
            }
            (**(code **)(*(int *)(param_1 + 300) + 0x48))
                      (*(undefined4 *)(param_1 + 0x120),iVar3,uVar6);
            uVar6 = 0;
          }
          else {
            (**(code **)(*(int *)(param_1 + 300) + 0x48))
                      (*(undefined4 *)(param_1 + 0x120),iVar3,uVar6);
            uVar6 = 0x48;
          }
        }
      }
    }
    bVar1 = (**(code **)(iVar5 + 200))(param_1,2);
    (**(code **)(iVar5 + 0xcc))(param_1,2,bVar1 | 3);
    bVar1 = (**(code **)(iVar5 + 200))(param_1,0x1f);
    (**(code **)(iVar5 + 0xcc))(param_1,0x1f,bVar1 | 7);
    uVar2 = (**(code **)(iVar5 + 0xd8))(param_1,0xec);
    (**(code **)(iVar5 + 0xdc))(param_1,0xec,uVar2 | 0x7000000);
  }
  else {
    uVar2 = (**(code **)(iVar5 + 200))(param_1,2);
    (**(code **)(iVar5 + 0xcc))(param_1,2,uVar2 & 0xfc);
    uVar2 = (**(code **)(iVar5 + 200))(param_1,0x1f);
    (**(code **)(iVar5 + 0xcc))(param_1,0x1f,uVar2 & 0xf8);
    uVar2 = (**(code **)(iVar5 + 0xd8))(param_1,0xec);
    (**(code **)(iVar5 + 0xdc))(param_1,0xec,uVar2 & 0xf8ffffff);
    uVar6 = 0;
  }
  return uVar6;
}
