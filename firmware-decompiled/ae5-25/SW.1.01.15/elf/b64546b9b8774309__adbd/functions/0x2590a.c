// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_00026254、FUN_00025f0e、FUN_00026018、FUN_0003d528，使用字符串 "tasn_dec.c"，并访问全局量 LAB_00025bfc，根据条件分支处理。
// 名称：FUN_0002590a
// 地址：0x2590a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0002590a(int param_1,int *param_2,undefined4 param_3,char *param_4,int param_5,
            undefined4 param_6,char param_7,undefined1 *param_8)

{
  int iVar1;
  char local_39;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  char local_27;
  char local_26;
  char local_25;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  local_27 = '\0';
  local_18 = 0;
  if (param_1 == 0) {
    FUN_00020326(0xd,0x6c,0x7d,"tasn_dec.c",0x30c);
    return 0;
  }
  if (*param_4 == '\x05') {
    local_20 = param_5;
    param_5 = -1;
  }
  else {
    local_20 = *(int *)(param_4 + 4);
  }
  if (local_20 == -4) {
    if (-1 < param_5) {
      FUN_00020326(0xd,0x6c,0x7f,"tasn_dec.c",0x31e);
      return 0;
    }
    if (param_7 != '\0') {
      FUN_00020326(0xd,0x6c,0x7e,"tasn_dec.c",0x324);
      return 0;
    }
    local_2c = *param_2;
    local_14 = FUN_00026254(0,&local_20,&local_39,0,0,&local_2c,param_3,0xffffffff,0,0,param_8);
    if (local_14 == 0) {
      FUN_00020326(0xd,0x6c,0x3a,"tasn_dec.c",0x32d);
      return 0;
    }
    if (local_39 != '\0') {
      local_20 = -3;
    }
  }
  if (param_5 == -1) {
    param_5 = local_20;
    param_6 = 0;
  }
  local_2c = *param_2;
  local_14 = FUN_00026254(&local_24,0,0,&local_26,&local_25,&local_2c,param_3,param_5,param_6,
                          param_7,param_8);
  if (local_14 == 0) {
    FUN_00020326(0xd,0x6c,0x3a,"tasn_dec.c",0x33f);
    return 0;
  }
  if (local_14 == -1) {
    return 0xffffffff;
  }
  local_14 = 0;
  if (((local_20 == 0x10) || (local_20 == 0x11)) || (local_20 == -3)) {
    if (local_20 == -3) {
      if (param_8 != (undefined1 *)0x0) {
        *param_8 = 0;
      }
    }
    else if (local_25 == '\0') {
      FUN_00020326(0xd,0x6c,0x9c,"tasn_dec.c",0x353);
      return 0;
    }
    local_18 = *param_2;
    if (local_26 == '\0') {
      local_1c = local_24 + (local_2c - local_18);
      local_2c = local_2c + local_24;
      local_34 = 0;
    }
    else {
      iVar1 = FUN_00025f0e(&local_2c,local_24,local_26);
      if (iVar1 == 0) goto LAB_00025bfc;
      local_1c = local_2c - local_18;
    }
  }
  else if (local_25 == '\0') {
    local_18 = local_2c;
    local_1c = local_24;
    local_2c = local_2c + local_24;
  }
  else {
    local_38 = 0;
    local_30 = 0;
    local_34 = 0;
    iVar1 = FUN_00026018(&local_38,&local_2c,local_24,local_26,0xffffffff,0,0);
    if (iVar1 == 0) {
      local_27 = '\x01';
      goto LAB_00025bfc;
    }
    local_1c = local_38;
    iVar1 = FUN_0003d528(&local_38,local_38 + 1);
    if (iVar1 == 0) {
      FUN_00020326(0xd,0x6c,0x41,"tasn_dec.c",0x37b);
      return 0;
    }
    *(undefined1 *)(local_1c + local_34) = 0;
    local_18 = local_34;
    local_27 = '\x01';
  }
  iVar1 = FUN_00025c1c(param_1,local_18,local_1c,local_20,&local_27,param_4);
  if (iVar1 != 0) {
    *param_2 = local_2c;
    local_14 = 1;
  }
LAB_00025bfc:
  if ((local_27 != '\0') && (local_34 != 0)) {
    FUN_0002a054(local_34);
  }
  return local_14;
}
