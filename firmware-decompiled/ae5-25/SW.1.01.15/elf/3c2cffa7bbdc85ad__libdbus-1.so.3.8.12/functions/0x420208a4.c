// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201f734、FUN_4201f75c、dbus_type_is_valid、FUN_4202cd6c、FUN_4201f80c，操作全局量 LAB_42020ae0、LAB_42020c3a，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_420208a4
// 地址：0x420208a4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_420208a4(undefined4 param_1,int param_2,int param_3,int param_4,uint *param_5,uint *param_6,
                undefined4 *param_7)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  byte *pbVar8;
  uint *puVar9;
  undefined1 auStack_54 [4];
  undefined4 local_50;
  undefined1 auStack_44 [4];
  undefined4 local_40;

  puVar2 = param_6;
  if (param_4 == 0x41) {
    iVar3 = 0x39;
  }
  else {
    param_4 = param_4 + 1;
    while (iVar3 = FUN_4201f734(param_1), puVar6 = param_5, iVar3 != 0) {
      if (param_5 == puVar2) {
        return 0xb;
      }
      switch(iVar3) {
      case 0x61:
      case 0x6f:
      case 0x73:
        puVar9 = (uint *)((uint)((int)param_5 + 3) & 0xfffffffc);
        puVar6 = puVar9 + 1;
        if (puVar2 < puVar6) {
          return 0xb;
        }
        while (param_5 != puVar9) {
          uVar7 = *param_5;
          param_5 = (uint *)((int)param_5 + 1);
          if ((byte)uVar7 != 0) {
            return 9;
          }
        }
        if (param_2 == 0x6c) {
          uVar7 = *puVar9;
        }
        else {
          uVar7 = *puVar9;
          uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                  uVar7 >> 0x18;
        }
        param_5 = puVar6;
        if (iVar3 == 0x61) {
          uVar5 = FUN_4201f75c(param_1);
          iVar3 = dbus_type_is_valid();
          if (iVar3 == 0) {
            return 1;
          }
          iVar3 = FUN_4202cd6c(uVar5);
          puVar6 = (uint *)((uint)((int)param_5 + iVar3 + -1) & -iVar3);
          if (puVar2 < puVar6) {
            return 0xb;
          }
          while (param_5 != puVar6) {
            uVar1 = *param_5;
            param_5 = (uint *)((int)param_5 + 1);
            if ((byte)uVar1 != 0) {
              return 9;
            }
          }
          if ((uint)((int)puVar2 - (int)puVar6) < uVar7) {
            return 0x23;
          }
          if (uVar7 == 0) goto LAB_42020ae0;
          if (0x4000000 < uVar7) {
            return 0x24;
          }
          FUN_4201f80c(param_1,auStack_44);
          puVar6 = (uint *)(uVar7 + (int)param_5);
          iVar3 = FUN_4201f75c(param_1);
          iVar4 = dbus_type_is_fixed();
          if (iVar4 == 0) {
            while (param_5 < puVar6) {
              iVar3 = FUN_420208a4(auStack_44,param_2,0,param_4,param_5,puVar2,&param_5);
              if (iVar3 != 0) {
                return iVar3;
              }
            }
LAB_42020c3a:
            if (param_5 != puVar6) {
              return 0x28;
            }
            break;
          }
          if (iVar3 == 0x62) {
            iVar3 = FUN_4202cd6c(0x62);
            while (param_5 < puVar6) {
              uVar7 = *param_5;
              param_5 = (uint *)((int)param_5 + iVar3);
              if (param_2 != 0x6c) {
                uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                        uVar7 >> 0x18;
              }
              if (1 < uVar7) {
                return 10;
              }
            }
            goto LAB_42020c3a;
          }
        }
        else {
          if ((uint)((int)puVar2 - (int)puVar6) < uVar7) {
            return 0x23;
          }
          if (iVar3 == 0x6f) {
            FUN_4202d4e4(auStack_44,puVar6,uVar7);
            iVar3 = FUN_42020828(auStack_44,0,local_40);
            if (iVar3 == 0) {
              return 0x25;
            }
LAB_42020b92:
            puVar6 = (uint *)((int)param_5 + uVar7);
          }
          else if (iVar3 == 0x73) {
            FUN_4202d4e4(auStack_44,puVar6,uVar7);
            iVar3 = FUN_4202dff4(auStack_44,0,local_40);
            if (iVar3 == 0) {
              return 0x27;
            }
            goto LAB_42020b92;
          }
          if (puVar6 == puVar2) {
            return 0xb;
          }
          if ((byte)*puVar6 != 0) {
            return 0x2e;
          }
          puVar6 = (uint *)((int)puVar6 + 1);
        }
        param_5 = puVar6;
        break;
      case 0x62:
      case 100:
      case 0x68:
      case 0x69:
      case 0x6e:
      case 0x71:
      case 0x74:
      case 0x75:
      case 0x78:
        iVar4 = FUN_4202cd6c(iVar3);
        puVar9 = (uint *)((uint)((int)param_5 + iVar4 + -1) & -iVar4);
        if (puVar2 <= puVar9) {
          return 0xb;
        }
        while (param_5 != puVar9) {
          uVar7 = *param_5;
          param_5 = (uint *)((int)param_5 + 1);
          if ((byte)uVar7 != 0) {
            return 9;
          }
        }
        if (iVar3 == 0x62) {
          uVar7 = *puVar9;
          if (param_2 != 0x6c) {
            uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                    uVar7 >> 0x18;
          }
          if (1 < uVar7) {
            return 10;
          }
        }
        puVar6 = (uint *)((int)puVar9 + iVar4);
        param_5 = (uint *)((int)puVar9 + iVar4);
        break;
      case 0x65:
      case 0x72:
        puVar6 = (uint *)((uint)((int)param_5 + 7) & 0xfffffff8);
        if (puVar2 < puVar6) {
          return 0xb;
        }
        while (param_5 != puVar6) {
          if ((byte)*param_5 != 0) {
            return 9;
          }
          param_5 = (uint *)((int)param_5 + 1);
        }
        FUN_4201f80c(param_1,auStack_44);
        iVar3 = FUN_420208a4(auStack_44,param_2,1,param_4,param_5,puVar2,&param_5);
        if (iVar3 != 0) {
          return iVar3;
        }
        goto LAB_42020ae0;
      case 0x67:
        pbVar8 = (byte *)((int)param_5 + 1);
        uVar7 = (uint)(byte)*param_5;
        if ((uint)((int)puVar2 - (int)pbVar8) < uVar7 + 1) {
          return 0x26;
        }
        param_5 = (uint *)pbVar8;
        FUN_4202d4e4(auStack_44,pbVar8,uVar7);
        iVar3 = FUN_42020658(auStack_44,0,local_40);
        if (iVar3 != 0) {
          return iVar3;
        }
        if (*(byte *)((int)param_5 + uVar7) != 0) {
          return 0x2f;
        }
        puVar6 = (uint *)((int)param_5 + uVar7 + 1);
        param_5 = puVar6;
        break;
      case 0x76:
        pbVar8 = (byte *)((int)param_5 + 1);
        uVar7 = (uint)(byte)*param_5;
        if ((uint)((int)puVar2 - (int)pbVar8) < uVar7 + 1) {
          return 0x29;
        }
        param_5 = (uint *)pbVar8;
        FUN_4202d4e4(auStack_54,pbVar8,uVar7);
        iVar3 = FUN_42020658(auStack_54,0,local_50);
        if (iVar3 != 0) {
          if (iVar3 == -4) {
            return -4;
          }
          return 0x2a;
        }
        if (*(byte *)((int)param_5 + uVar7) != 0) {
          return 0x2d;
        }
        param_5 = (uint *)((int)param_5 + uVar7 + 1);
        iVar3 = FUN_4202d0dc(auStack_54);
        if (iVar3 == 0) {
          return 0x2b;
        }
        iVar3 = FUN_4202cd6c();
        puVar6 = (uint *)((uint)((int)param_5 + iVar3 + -1) & -iVar3);
        if (puVar2 < puVar6) {
          return 0xb;
        }
        while (param_5 != puVar6) {
          if ((byte)*param_5 != 0) {
            return 9;
          }
          param_5 = (uint *)((int)param_5 + 1);
        }
        FUN_4201f6f0(auStack_44,auStack_54,0);
        iVar3 = FUN_420208a4(auStack_44,param_2,0,param_4,param_5,puVar2,&param_5);
        if (iVar3 != 0) {
          return iVar3;
        }
        iVar3 = FUN_4201f940(auStack_44);
        if (iVar3 != 0) {
          return 0x2c;
        }
LAB_42020ae0:
        puVar6 = param_5;
        break;
      case 0x79:
        puVar6 = (uint *)((int)param_5 + 1);
        param_5 = (uint *)((int)param_5 + 1);
      }
      if (puVar2 < puVar6) {
        return 0xb;
      }
      if (param_3 == 0) break;
      FUN_4201f940(param_1);
    }
    iVar3 = 0;
    *param_7 = puVar6;
  }
  return iVar3;
}
