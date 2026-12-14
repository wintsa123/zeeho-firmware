// 功能：实现 halmac_init_adapter：初始化、分配或创建对象并建立所需关联；调用 FUN_000b7d94、FUN_000b7dce、init_adapter_param_87xx、mount_api_87xx，使用字符串 "[ERR]sdio-r "，并访问全局量 LAB_000b7f54，根据条件分支处理。
// 名称：halmac_init_adapter
// 地址：0xb7e68
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
halmac_init_adapter(undefined4 param_1,int *param_2,uint param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  uint uVar6;
  undefined4 local_24 [2];

  if (param_2 == (int *)0x0) {
    return 2;
  }
  pcVar5 = (code *)param_2[0x1b];
  if (pcVar5 == (code *)0x0) {
    return 2;
  }
  if (param_3 == 2) {
    if (*param_2 == 0) {
      (*pcVar5)(param_1,0,1,"[ERR]sdio-r\n");
      return 2;
    }
    if (param_2[1] == 0) {
      (*pcVar5)(param_1,0,1,"[ERR]sdio-r8\n");
      return 2;
    }
    if (param_2[2] == 0) {
      (*pcVar5)(param_1,0,1,"[ERR]sdio-r16\n");
      return 2;
    }
    if (param_2[3] == 0) {
      (*pcVar5)(param_1,0,1,"[ERR]sdio-r32\n");
      return 2;
    }
    if (param_2[4] == 0) {
      (*pcVar5)(param_1,0,1,"[ERR]sdio-rn\n");
      return 2;
    }
    if (param_2[5] == 0) {
      (*pcVar5)(param_1,0,1,"[ERR]sdio-w\n");
      return 2;
    }
    if (param_2[6] == 0) {
      (*pcVar5)(param_1,0,1,"[ERR]sdio-w8\n");
      return 2;
    }
    if (param_2[7] == 0) {
      (*pcVar5)(param_1,0,1,"[ERR]sdio-w16\n");
      return 2;
    }
    if (param_2[8] == 0) {
      (*pcVar5)(param_1,0,1,"[ERR]sdio-w32\n");
      return 2;
    }
    if (param_2[0xf] == 0) {
      (*pcVar5)(param_1,0,1,"[ERR]sdio-cia\n");
      return 2;
    }
  }
  else if (param_3 < 2) {
    if (param_2[9] == 0) {
      (*pcVar5)(param_1,0,1,"[ERR]reg-r8\n");
      return 2;
    }
    if (param_2[10] == 0) {
      (*pcVar5)(param_1,0,1,"[ERR]reg-r16\n");
      return 2;
    }
    if (param_2[0xb] == 0) {
      (*pcVar5)(param_1,0,1,"[ERR]reg-r32\n");
      return 2;
    }
    if (param_2[0xc] == 0) {
      (*pcVar5)(param_1,0,1,"[ERR]reg-w8\n");
      return 2;
    }
    if (param_2[0xd] == 0) {
      (*pcVar5)(param_1,0,1,"[ERR]reg-w16\n");
      return 2;
    }
    if (param_2[0xe] == 0) {
      (*pcVar5)(param_1,0,1,"[ERR]reg-w32\n");
      return 2;
    }
  }
  if (param_2[0x12] == 0) {
    (*pcVar5)(param_1,0,1,"[ERR]mem-free\n");
    return 2;
  }
  if (param_2[0x13] == 0) {
    (*pcVar5)(param_1,0,1,"[ERR]mem-malloc\n");
    return 2;
  }
  if (param_2[0x14] == 0) {
    (*pcVar5)(param_1,0,1,"[ERR]mem-cpy\n");
    return 2;
  }
  if (param_2[0x15] == 0) {
    (*pcVar5)(param_1,0,1,"[ERR]mem-set\n");
    return 2;
  }
  if (param_2[0x16] == 0) {
    (*pcVar5)(param_1,0,1,"[ERR]time-delay\n");
    return 2;
  }
  if (param_2[0x17] == 0) {
    (*pcVar5)(param_1,0,1,"[ERR]mutex-init\n");
    return 2;
  }
  if (param_2[0x18] == 0) {
    (*pcVar5)(param_1,0,1,"[ERR]mutex-deinit\n");
    return 2;
  }
  if (param_2[0x19] == 0) {
    (*pcVar5)(param_1,0,1,"[ERR]mutex-lock\n");
    return 2;
  }
  if (param_2[0x1a] == 0) {
    (*pcVar5)(param_1,0,1,"[ERR]mutex-unlock\n");
    return 2;
  }
  if (param_2[0x1d] == 0) {
    (*pcVar5)(param_1,0,1,"[ERR]event-indication\n");
    return 2;
  }
  (*pcVar5)(param_1,0,0,
            "135\nHALMAC_MAJOR_VER = %d\nHALMAC_PROTOTYPE_VER = %d\nHALMAC_MINOR_VER = %d\nHALMAC_PATCH_VER = %d\n"
            ,1,6,6,0x27);
  iVar1 = (*(code *)param_2[0x13])(param_1,0x250);
  if (iVar1 == 0) {
    (*(code *)param_2[0x1b])(param_1,0,1,"[ERR]Malloc HAL adapter err!!\n");
    return 4;
  }
  (*(code *)param_2[0x15])(param_1,iVar1,0,0x250);
  *param_4 = iVar1;
  *(int **)(iVar1 + 0x108) = param_2;
  *(undefined4 *)(iVar1 + 0xfc) = param_1;
  if (param_3 == 3) {
    *(undefined4 *)(iVar1 + 0x1bc) = 0;
  }
  else {
    *(uint *)(iVar1 + 0x1bc) = param_3;
    if (param_3 == 2) {
      local_24[0] = 0x10250086;
      uVar3 = FUN_000b7d94(local_24);
      uVar6 = uVar3 & 0xff;
      if (uVar3 == 0) {
        uVar6 = (*(code *)*param_2)(param_1,local_24[0]);
      }
      local_24[0] = 0x10250086;
      iVar2 = FUN_000b7d94(local_24);
      if (iVar2 == 0) {
        (*(code *)param_2[5])(param_1,local_24[0],uVar6 & 0xfe);
      }
      iVar2 = 10000;
      do {
        local_24[0] = 0x10250086;
        uVar3 = FUN_000b7d94(local_24);
        if (uVar3 == 0) {
          uVar3 = (*(code *)*param_2)(param_1,local_24[0]);
        }
        else {
          uVar3 = uVar3 & 0xff;
        }
        if ((uVar3 & 2) != 0) {
          iVar2 = FUN_000b7dce(param_1,param_2,0xfc);
          uVar3 = FUN_000b7dce(param_1,param_2,0xf1);
          goto LAB_000b7f54;
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      goto LAB_000b82e4;
    }
  }
  iVar2 = (*(code *)param_2[9])(param_1,0xfc);
  uVar3 = (*(code *)param_2[9])(param_1,0xf1);
LAB_000b7f54:
  *(uint *)(iVar1 + 0x118) = (uVar3 & 0xfff) >> 4;
  if (iVar2 == 10) {
    *(undefined4 *)(iVar1 + 0x114) = 0;
  }
  else if (iVar2 == 9) {
    *(undefined4 *)(iVar1 + 0x114) = 1;
  }
  else if (iVar2 == 0x11) {
    *(undefined4 *)(iVar1 + 0x114) = 2;
  }
  else if (iVar2 == 0xe) {
    *(undefined4 *)(iVar1 + 0x114) = 3;
  }
  else if (iVar2 == 0x13) {
    *(undefined4 *)(iVar1 + 0x114) = 4;
  }
  else if (iVar2 == 0x14) {
    *(undefined4 *)(iVar1 + 0x114) = 5;
  }
  else {
    if (iVar2 != 0x16) {
      *(undefined4 *)(iVar1 + 0x114) = 0x7f;
      (**(code **)(*(int *)(iVar1 + 0x108) + 0x6c))
                (*(undefined4 *)(iVar1 + 0xfc),0,1,"[ERR]Chip id is undefined\n");
LAB_000b82e4:
      (**(code **)(*(int *)(iVar1 + 0x108) + 0x48))(*(undefined4 *)(iVar1 + 0xfc),*param_4,0x250);
      *param_4 = 0;
      return 0x36;
    }
    *(undefined4 *)(iVar1 + 0x114) = 6;
  }
  (**(code **)(*(int *)(iVar1 + 0x108) + 0x5c))(*(undefined4 *)(iVar1 + 0xfc),iVar1 + 0x238);
  (**(code **)(*(int *)(iVar1 + 0x108) + 0x5c))(*(undefined4 *)(iVar1 + 0xfc),iVar1 + 0x22c);
  (**(code **)(*(int *)(iVar1 + 0x108) + 0x5c))(*(undefined4 *)(iVar1 + 0xfc),iVar1 + 0x244);
  if (*(int *)(iVar1 + 0x114) == 6) {
    init_adapter_param_87xx(iVar1);
    uVar4 = mount_api_87xx(iVar1);
  }
  else {
    uVar4 = 0;
  }
  *param_5 = *(undefined4 *)(iVar1 + 0x104);
  (**(code **)(*(int *)(iVar1 + 0x108) + 0x6c))
            (*(undefined4 *)(iVar1 + 0xfc),0,3,"[TRACE]%s <===\n","halmac_init_adapter");
  return uVar4;
}
