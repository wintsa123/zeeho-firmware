// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002590a、FUN_0002547c、FUN_00020326、FUN_00026254、FUN_00023648，使用字符串 "tasn_dec.c"，并访问全局量 LAB_0002542e，按多分支选择处理路径。
// 名称：FUN_00024c9c
// 地址：0x24c9c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00024c9c(int *param_1,int *param_2,int param_3,undefined1 *param_4,int param_5,
            undefined4 param_6,char param_7,undefined4 param_8)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_74;
  int *local_70;
  int *local_6c;
  undefined4 local_68;
  char local_63;
  char local_62;
  char local_61;
  byte *local_60;
  undefined4 local_5c;
  uint *local_58;
  byte *local_54;
  undefined4 local_50;
  uint *local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  byte local_23;
  char local_22;
  byte local_21;
  byte *local_20;
  code *local_1c;
  uint *local_18;
  uint *local_14;

  local_18 = (uint *)0x0;
  local_30 = *(int *)(param_4 + 0x10);
  local_60 = (byte *)0x0;
  local_20 = (byte *)0x0;
  local_21 = 0;
  local_34 = 0;
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if ((local_30 == 0) || (*(int *)(local_30 + 0x10) == 0)) {
    local_1c = (code *)0x0;
  }
  else {
    local_1c = *(code **)(local_30 + 0x10);
  }
  local_74 = param_3;
  local_70 = param_2;
  local_6c = param_1;
  switch(*param_4) {
  case 0:
    if (*(int *)(param_4 + 8) == 0) {
      uVar2 = FUN_0002590a(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return uVar2;
    }
    if ((param_5 == -1) && (param_7 == '\0')) {
      uVar2 = FUN_0002547c(param_1,param_2,param_3,*(undefined4 *)(param_4 + 8),0,param_8);
      return uVar2;
    }
    FUN_00020326(0xd,0x78,0xaa,"tasn_dec.c",0xbf);
    break;
  case 1:
  case 6:
    local_60 = (byte *)*param_2;
    if (param_5 == -1) {
      param_5 = 0x10;
      param_6 = 0;
    }
    local_48 = param_3;
    local_34 = FUN_00026254(&local_74,0,0,&local_62,&local_63,&local_60,param_3,param_5,param_6,
                            param_7,param_8);
    if (local_34 == 0) {
      FUN_00020326(0xd,0x78,0x3a,"tasn_dec.c",0x17c);
      break;
    }
    if (local_34 == -1) {
      return 0xffffffff;
    }
    if ((local_30 == 0) || ((*(uint *)(local_30 + 4) & 4) == 0)) {
      local_22 = local_62;
    }
    else {
      local_74 = local_48 - ((int)local_60 - *local_70);
      local_22 = '\x01';
    }
    if (local_63 == '\0') {
      FUN_00020326(0xd,0x78,0x95,"tasn_dec.c",0x18b);
      break;
    }
    if ((*local_6c == 0) && (iVar3 = FUN_00023648(local_6c,param_4), iVar3 == 0)) {
      FUN_00020326(0xd,0x78,0x3a,"tasn_dec.c",0x192);
      break;
    }
    if ((local_1c == (code *)0x0) || (iVar3 = (*local_1c)(4,local_6c,param_4,0), iVar3 != 0)) {
      local_28 = 0;
      local_14 = *(uint **)(param_4 + 8);
      for (; local_28 < *(int *)(param_4 + 0xc); local_28 = local_28 + 1) {
        local_4c = (uint *)FUN_000266da(local_6c,local_14,1);
        if (local_4c == (uint *)0x0) goto LAB_0002542e;
        local_50 = FUN_000266a6(local_6c,local_4c);
        if (local_74 == 0) break;
        local_54 = local_60;
        iVar3 = FUN_0002620c(&local_60,local_74);
        if (iVar3 != 0) {
          if (local_62 == '\0') {
            FUN_00020326(0xd,0x78,0x9f,"tasn_dec.c",0x1ab);
            goto LAB_0002542e;
          }
          local_74 = local_74 - ((int)local_60 - (int)local_54);
          local_62 = '\0';
          local_54 = local_60;
          break;
        }
        if (local_28 == *(int *)(param_4 + 0xc) + -1) {
          local_23 = 0;
        }
        else {
          local_23 = (byte)*local_4c & 1;
        }
        local_34 = FUN_0002547c(local_50,&local_60,local_74,local_4c,local_23,param_8);
        if (local_34 == 0) {
          local_18 = local_4c;
          goto LAB_0002542e;
        }
        if (local_34 == -1) {
          FUN_00023ea8(local_50,local_4c);
        }
        else {
          local_74 = local_74 - ((int)local_60 - (int)local_54);
        }
        local_14 = local_14 + 5;
      }
      if ((local_62 != '\0') && (iVar3 = FUN_0002620c(&local_60,local_74), iVar3 == 0)) {
        FUN_00020326(0xd,0x78,0x89,"tasn_dec.c",0x1d6);
        break;
      }
      if ((local_22 == '\0') && (local_74 != 0)) {
        FUN_00020326(0xd,0x78,0x94,"tasn_dec.c",0x1dc);
        break;
      }
      for (; local_28 < *(int *)(param_4 + 0xc); local_28 = local_28 + 1) {
        local_58 = (uint *)FUN_000266da(local_6c,local_14,1);
        if (local_58 == (uint *)0x0) goto LAB_0002542e;
        if ((*local_58 & 1) == 0) {
          local_18 = local_58;
          FUN_00020326(0xd,0x78,0x79,"tasn_dec.c",500);
          goto LAB_0002542e;
        }
        local_5c = FUN_000266a6(local_6c,local_58);
        FUN_00023ea8(local_5c,local_58);
        local_14 = local_14 + 5;
      }
      iVar3 = FUN_000265c4(local_6c,*local_70,(int)local_60 - *local_70,param_4);
      if ((iVar3 != 0) &&
         ((*local_70 = (int)local_60, local_1c == (code *)0x0 ||
          (iVar3 = (*local_1c)(5,local_6c,param_4,0), iVar3 != 0)))) {
        return 1;
      }
    }
    goto LAB_0002540e;
  case 2:
    if ((local_1c == (code *)0x0) || (iVar3 = (*local_1c)(4,param_1,param_4,0), iVar3 != 0)) {
      if ((*local_6c == 0) && (iVar3 = FUN_00023648(local_6c,param_4), iVar3 == 0)) {
        FUN_00020326(0xd,0x78,0x3a,"tasn_dec.c",0x13d);
        break;
      }
      local_60 = (byte *)*local_70;
      local_28 = 0;
      local_14 = *(uint **)(param_4 + 8);
      for (; local_28 < *(int *)(param_4 + 0xc); local_28 = local_28 + 1) {
        local_44 = FUN_000266a6(local_6c,local_14);
        local_34 = FUN_0002547c(local_44,&local_60,local_74,local_14,1,param_8);
        if (local_34 != -1) {
          if (local_34 < 1) {
            local_18 = local_14;
            FUN_00020326(0xd,0x78,0x3a,"tasn_dec.c",0x152);
            goto LAB_0002542e;
          }
          break;
        }
        local_14 = local_14 + 5;
      }
      if (local_28 == *(int *)(param_4 + 0xc)) {
        if (param_7 != '\0') {
          FUN_00023c46(local_6c,param_4);
          return 0xffffffff;
        }
        FUN_00020326(0xd,0x78,0x8f,"tasn_dec.c",0x161);
        break;
      }
      FUN_0002644e(local_6c,local_28,param_4);
      *local_70 = (int)local_60;
      if ((local_1c == (code *)0x0) || (iVar3 = (*local_1c)(5,local_6c,param_4,0), iVar3 != 0)) {
        return 1;
      }
    }
LAB_0002540e:
    FUN_00020326(0xd,0x78,100,"tasn_dec.c",0x205);
    break;
  case 3:
    local_3c = *(int *)(param_4 + 0x10);
    if (param_7 != '\0') {
      local_60 = (byte *)*param_2;
      if (param_5 == -1) {
        local_2c = *(int *)(param_4 + 4);
      }
      else {
        local_2c = param_5;
      }
      local_34 = FUN_00026254(0,0,0,0,0,&local_60,param_3,local_2c,param_6,1,param_8);
      if (local_34 == 0) {
        FUN_00020326(0xd,0x78,0x3a,"tasn_dec.c",0x105);
        break;
      }
      if (local_34 == -1) {
        return 0xffffffff;
      }
    }
    if (param_5 != -1) {
      local_20 = (byte *)*local_70;
      local_21 = *local_20;
      if (local_60 == (byte *)0x0) {
        FUN_00020326(0xd,0x78,0x3a,"tasn_dec.c",0x122);
        break;
      }
      *local_20 = (byte)*(undefined4 *)(param_4 + 4) | *local_60 & 0x20;
    }
    local_40 = (**(code **)(local_3c + 8))(local_6c,local_70,local_74);
    if (param_5 != -1) {
      *local_20 = local_21;
    }
    if (local_40 != 0) {
      return 1;
    }
    FUN_00020326(0xd,0x78,0x3a,"tasn_dec.c",0x132);
    break;
  case 4:
    local_38 = *(int *)(param_4 + 0x10);
    uVar2 = (**(code **)(local_38 + 0x10))
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return uVar2;
  case 5:
    local_60 = (byte *)*param_2;
    local_34 = FUN_00026254(0,&local_68,&local_61,0,0,&local_60,param_3,0xffffffff,0,1,param_8);
    if (local_34 == 0) {
      FUN_00020326(0xd,0x78,0x3a,"tasn_dec.c",0xd1);
    }
    else if (local_61 == '\0') {
      uVar1 = FUN_00024be0(local_68);
      if ((*(uint *)(param_4 + 4) & uVar1) != 0) {
        uVar2 = FUN_0002590a(local_6c,local_70,local_74,param_4,local_68,0,0,param_8);
        return uVar2;
      }
      if (param_7 != '\0') {
        return 0xffffffff;
      }
      FUN_00020326(0xd,0x78,0x8c,"tasn_dec.c",0xe5);
    }
    else {
      if (param_7 != '\0') {
        return 0xffffffff;
      }
      FUN_00020326(0xd,0x78,0x8b,"tasn_dec.c",0xdb);
    }
    break;
  default:
    return 0;
  }
LAB_0002542e:
  FUN_00023c46(local_6c,param_4);
  if (local_18 == (uint *)0x0) {
    FUN_00020d7e(2,"Type=",*(undefined4 *)(param_4 + 0x18));
  }
  else {
    FUN_00020d7e(4,"Field=",local_18[3],", Type=",*(undefined4 *)(param_4 + 0x18));
  }
  return 0;
}
