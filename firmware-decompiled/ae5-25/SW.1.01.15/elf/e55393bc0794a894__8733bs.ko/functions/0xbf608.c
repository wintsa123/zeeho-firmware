// 功能：读取 efuse_data_87xx。
// 名称：get_efuse_data_87xx
// 地址：0xbf608
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 get_efuse_data_87xx(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;

  uVar5 = *(undefined4 *)(param_1 + 0x9c);
  bVar1 = *(byte *)(param_2 + 8);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]Seq num : h2c->%d c2h->%d\n",
             *(undefined2 *)(param_1 + 0x132),bVar1);
  if ((ushort)bVar1 == *(ushort *)(param_1 + 0x132)) {
    if (*(int *)(param_1 + 300) == 2) {
      uVar4 = *(uint *)(param_2 + 4) & 0x7f;
      uVar2 = (undefined1)(*(uint *)(param_2 + 4) >> 8);
      if (uVar4 == 0) {
        *(undefined1 *)(param_1 + 0x1f1) = uVar2;
      }
      iVar3 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))(*(undefined4 *)(param_1 + 0xfc),uVar5)
      ;
      if (iVar3 == 0) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]malloc map\n");
        uVar5 = 4;
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x54))
                  (*(undefined4 *)(param_1 + 0xfc),iVar3,0xff,uVar5);
        iVar6 = param_1 + 0x238;
        (**(code **)(*(int *)(param_1 + 0x108) + 100))(*(undefined4 *)(param_1 + 0xfc),iVar6);
        (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
                  (*(undefined4 *)(param_1 + 0xfc),
                   uVar4 * *(byte *)(param_1 + 0x1f1) + *(int *)(param_1 + 0x100),param_2 + 10,uVar2
                  );
        (**(code **)(*(int *)(param_1 + 0x108) + 0x68))(*(undefined4 *)(param_1 + 0xfc),iVar6);
        if ((*(uint *)(param_2 + 4) & 0x80) == 0) {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                    (*(undefined4 *)(param_1 + 0xfc),iVar3,uVar5);
          uVar5 = 0;
        }
        else {
          if (*(char *)(param_1 + 0x130) == '\0') {
            *(undefined4 *)(param_1 + 300) = 4;
            (**(code **)(*(int *)(param_1 + 0x108) + 100))(*(undefined4 *)(param_1 + 0xfc),iVar6);
            *(undefined1 *)(param_1 + 0x1f0) = 1;
            (**(code **)(*(int *)(param_1 + 0x108) + 0x68))(*(undefined4 *)(param_1 + 0xfc),iVar6);
            if ((*(byte *)(param_1 + 0x94) & 1) != 0) {
              (**(code **)(*(int *)(param_1 + 0x108) + 0x74))
                        (*(undefined4 *)(param_1 + 0xfc),1,4,*(undefined4 *)(param_1 + 0x100),
                         *(undefined4 *)(param_1 + 0x98));
              *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) & 0xfe;
            }
            if ((*(byte *)(param_1 + 0x94) & 2) != 0) {
              iVar6 = eeprom_parser_87xx(param_1,*(undefined4 *)(param_1 + 0x100),iVar3);
              if (iVar6 != 0) {
                (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                          (*(undefined4 *)(param_1 + 0xfc),iVar3,uVar5);
                return 0x48;
              }
              (**(code **)(*(int *)(param_1 + 0x108) + 0x74))
                        (*(undefined4 *)(param_1 + 0xfc),2,4,iVar3,uVar5);
              *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) & 0xfd;
            }
            if ((*(byte *)(param_1 + 0x94) & 4) != 0) {
              iVar6 = eeprom_mask_parser_87xx(param_1,*(undefined4 *)(param_1 + 0x100),iVar3);
              if (iVar6 != 0) {
                (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                          (*(undefined4 *)(param_1 + 0xfc),iVar3,uVar5);
                return 0x48;
              }
              (**(code **)(*(int *)(param_1 + 0x108) + 0x74))
                        (*(undefined4 *)(param_1 + 0xfc),3,4,iVar3,uVar5);
              *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) & 0xfb;
            }
          }
          else {
            *(undefined4 *)(param_1 + 300) = 5;
            if ((*(byte *)(param_1 + 0x94) & 1) != 0) {
              (**(code **)(*(int *)(param_1 + 0x108) + 0x74))
                        (*(undefined4 *)(param_1 + 0xfc),1,5,param_1 + 0x130,1);
              *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) & 0xfe;
            }
            if ((*(byte *)(param_1 + 0x94) & 2) != 0) {
              (**(code **)(*(int *)(param_1 + 0x108) + 0x74))
                        (*(undefined4 *)(param_1 + 0xfc),2,5,param_1 + 0x130,1);
              *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) & 0xfd;
            }
            if ((*(byte *)(param_1 + 0x94) & 4) != 0) {
              (**(code **)(*(int *)(param_1 + 0x108) + 0x74))
                        (*(undefined4 *)(param_1 + 0xfc),3,5,param_1 + 0x130,1);
              *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) & 0xfb;
            }
          }
          (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                    (*(undefined4 *)(param_1 + 0xfc),iVar3,uVar5);
          uVar5 = 0;
        }
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]not cmd sending\n");
      uVar5 = 0;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Seq num mismatch : h2c->%d c2h->%d\n",
               *(ushort *)(param_1 + 0x132),bVar1);
    uVar5 = 0;
  }
  return uVar5;
}
