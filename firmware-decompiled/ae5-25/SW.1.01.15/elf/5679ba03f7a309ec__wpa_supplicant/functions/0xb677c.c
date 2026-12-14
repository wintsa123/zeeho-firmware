// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000200fc、FUN_000b6740、FUN_0004ddc8、FUN_0001c8f8、FUN_0004de84，使用字符串 "CTRL_IFACE: Could not find SSID id=%d for per…"，并访问全局量 LAB_000b67ac，根据条件分支处理。
// 名称：FUN_000b677c
// 地址：0xb677c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b677c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *__s1;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 local_3c;
  char *pcStack_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c [2];

  iVar6 = 0;
  local_3c = 0;
  pcStack_38 = (char *)0xffffffff;
  iVar5 = *(int *)(param_1 + 0xcc);
  uVar11 = 0;
  local_34 = 0;
  local_30 = 0;
  iVar8 = *(int *)(iVar5 + 0x260);
  uVar10 = *(undefined4 *)(iVar5 + 0x264);
  uVar9 = *(undefined4 *)(iVar5 + 0x268);
  local_2c[0] = 0;
  if (*(int *)(iVar5 + 0x25c) == 0 && iVar8 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
LAB_000b67ac:
  do {
    do {
      __s1 = (char *)FUN_000200fc(param_2,&DAT_000f0ce6,local_2c);
      if (__s1 == (char *)0x0) {
        iVar5 = FUN_000b6740(local_34,local_30);
        uVar2 = local_30;
        __s1 = pcStack_38;
        uVar1 = local_3c;
        if (-1 < iVar5) {
          if ((iVar6 != 0) && (local_34 == 0x28)) {
            iVar5 = 8;
          }
          *(byte *)(param_1 + 0xc54) =
               *(byte *)(param_1 + 0xc54) & 0xdf |
               (byte)((*(uint *)(param_1 + 0x2e0) >> 2 & 1) << 5);
          if ((int)pcStack_38 < 0) {
            uVar9 = FUN_0004ddc8(param_1,uVar11,local_3c,local_30,uVar7,iVar8,iVar5,uVar9,uVar10,
                                 iVar6);
            return uVar9;
          }
          iVar3 = FUN_0001c8f8(*(undefined4 *)(param_1 + 0xcc));
          if ((iVar3 != 0) && (*(int *)(iVar3 + 0x238) == 2)) {
            uVar9 = FUN_0004de84(param_1,iVar3,0,uVar1,uVar2,0,uVar7,iVar8,iVar5,uVar9,uVar10,0,0,0,
                                 iVar6);
            return uVar9;
          }
          pcVar4 = "CTRL_IFACE: Could not find SSID id=%d for persistent P2P group";
LAB_000b688e:
          FUN_000204c8(2,pcVar4,__s1);
        }
        return 0xffffffff;
      }
      iVar5 = __isoc99_sscanf(__s1,"freq2=%d",&local_30);
    } while ((((iVar5 == 1) ||
              (iVar5 = __isoc99_sscanf(__s1,"persistent=%d",&pcStack_38), iVar5 == 1)) ||
             (iVar5 = __isoc99_sscanf(__s1,"max_oper_chwidth=%d",&local_34), iVar5 == 1)) ||
            (iVar5 = __isoc99_sscanf(__s1,"freq=%d",&local_3c), iVar5 == 1));
    iVar5 = strcmp(__s1,"ht40");
    if (iVar5 != 0) {
      iVar5 = strcmp(__s1,"vht");
      if (iVar5 == 0) {
        uVar7 = 1;
        iVar8 = 1;
      }
      else {
        iVar5 = strcmp(__s1,"he");
        if (iVar5 == 0) {
          uVar9 = 1;
        }
        else {
          iVar5 = strcmp(__s1,"edmg");
          if (iVar5 == 0) {
            uVar10 = 1;
          }
          else {
            iVar5 = strcmp(__s1,"persistent");
            if (iVar5 == 0) {
              uVar11 = 1;
            }
            else {
              iVar5 = strcmp(__s1,"allow_6ghz");
              if (iVar5 != 0) {
                pcVar4 = "CTRL: Invalid P2P_GROUP_ADD parameter: \'%s\'";
                goto LAB_000b688e;
              }
              iVar6 = 1;
            }
          }
        }
      }
      goto LAB_000b67ac;
    }
    uVar7 = 1;
  } while( true );
}
