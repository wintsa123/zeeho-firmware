// 功能：实现 _gfortran_st_open：初始化、分配或创建对象并建立所需关联；调用 FUN_00091a8c、FUN_00022afc、FUN_0002376c、FUN_00023b80、_gfortran_generate_error，使用字符串 "Bad ACCESS parameter in OPEN statement"，并访问全局量 DAT_000c3b30，根据条件分支处理。
// 名称：_gfortran_st_open
// 地址：0x923e0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_st_open(uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;

  uVar3 = *param_1;
  FUN_00091a8c();
  local_14 = 0;
  if ((uVar3 & 0x1000000) != 0) {
    local_14 = param_1[0x29];
  }
  if ((int)(uVar3 << 0x15) < 0) {
    local_5c = FUN_00022afc(param_1,param_1[0xf],param_1[0xe],&DAT_000c3b30,
                            "Bad ACCESS parameter in OPEN statement");
  }
  else {
    local_5c = 4;
  }
  if ((int)(uVar3 << 0x11) < 0) {
    local_58 = FUN_00022afc(param_1,param_1[0x17],param_1[0x16],&DAT_000c3b58,
                            "Bad ACTION parameter in OPEN statement");
  }
  else {
    local_58 = 3;
  }
  if ((int)(uVar3 << 6) < 0) {
    local_18 = FUN_00022afc(param_1,param_1[0x2b],param_1[0x2a],&DAT_000c3ba8,
                            "Bad CARRIAGECONTROL parameter in OPEN statement");
  }
  else {
    local_18 = 3;
  }
  if ((int)(uVar3 << 5) < 0) {
    local_1c = FUN_00022afc(param_1,param_1[0x2c],param_1[0x2d],&DAT_000c3cc8,
                            "Bad SHARE parameter in OPEN statement");
  }
  else {
    local_1c = 2;
  }
  if ((int)(uVar3 << 0x13) < 0) {
    local_54 = FUN_00022afc(param_1,param_1[0x13],param_1[0x12],&DAT_000c3b90,
                            "Bad BLANK parameter in OPEN statement");
  }
  else {
    local_54 = 2;
  }
  if ((int)(uVar3 << 0x10) < 0) {
    local_50 = FUN_00022afc(param_1,param_1[0x18],param_1[0x19],&DAT_000c3c08,
                            "Bad DELIM parameter in OPEN statement");
  }
  else {
    local_50 = 3;
  }
  if ((int)(uVar3 << 0xf) < 0) {
    local_3c = FUN_00022afc(param_1,param_1[0x1b],param_1[0x1a],&DAT_000c3c58,
                            "Bad PAD parameter in OPEN statement");
  }
  else {
    local_3c = 2;
  }
  if ((int)(uVar3 << 0xd) < 0) {
    local_30 = FUN_00022afc(param_1,param_1[0x1f],param_1[0x1e],&DAT_000c3bf0,
                            "Bad DECIMAL parameter in OPEN statement");
  }
  else {
    local_30 = 2;
  }
  if ((int)(uVar3 << 0xc) < 0) {
    local_2c = FUN_00022afc(param_1,param_1[0x20],param_1[0x21],&DAT_000c3c28,
                            "Bad ENCODING parameter in OPEN statement");
  }
  else {
    local_2c = 2;
  }
  if ((int)(uVar3 << 9) < 0) {
    local_20 = FUN_00022afc(param_1,param_1[0x27],param_1[0x26],&DAT_000c3b78,
                            "Bad ASYNCHRONOUS parameter in OPEN statement");
  }
  else {
    local_20 = 2;
  }
  if ((int)(uVar3 << 0xb) < 0) {
    local_28 = FUN_00022afc(param_1,param_1[0x23],param_1[0x22],&DAT_000c3c90,
                            "Bad ROUND parameter in OPEN statement");
  }
  else {
    local_28 = 0xc;
  }
  if ((int)(uVar3 << 10) < 0) {
    local_24 = FUN_00022afc(param_1,param_1[0x24],param_1[0x25],&DAT_000c3ce0,
                            "Bad SIGN parameter in OPEN statement");
  }
  else {
    local_24 = 3;
  }
  if ((int)(uVar3 << 0x14) < 0) {
    local_4c = FUN_00022afc(param_1,param_1[0x10],param_1[0x11],&DAT_000c3c40,
                            "Bad FORM parameter in OPEN statement");
  }
  else {
    local_4c = 2;
  }
  if ((int)(uVar3 << 0x12) < 0) {
    local_44 = FUN_00022afc(param_1,param_1[0x14],param_1[0x15],&DAT_000c3c70,
                            "Bad POSITION parameter in OPEN statement");
  }
  else {
    local_44 = 3;
  }
  if ((int)(uVar3 << 0x16) < 0) {
    local_40 = FUN_00022afc(param_1,param_1[0xc],param_1[0xd],&DAT_000c3d00,
                            "Bad STATUS parameter in OPEN statement");
  }
  else {
    local_40 = 5;
  }
  local_38 = FUN_0002376c(param_1[1]);
  if (local_38 == 0xffffffff) {
    if ((int)(uVar3 << 0xe) < 0) {
      local_38 = FUN_00022afc(param_1,param_1[0x1c],param_1[0x1d],&DAT_000c3bc8,
                              "Bad CONVERT parameter in OPEN statement");
      goto LAB_000924b8;
    }
    local_38 = DAT_000c49b8;
    if (DAT_000c49b8 != 2) goto LAB_000924be;
LAB_000925cc:
    local_38 = 1;
  }
  else {
LAB_000924b8:
    if (local_38 == 2) goto LAB_000925cc;
LAB_000924be:
    if ((int)local_38 < 2) {
      if (1 < local_38) {
LAB_00092572:
                    /* WARNING: Subroutine does not return */
        FUN_00023b80(param_1,"Illegal value for CONVERT");
      }
    }
    else {
      if (local_38 != 3) goto LAB_00092572;
      local_38 = 0;
    }
  }
  if ((local_44 != 3) && (local_5c == 1)) {
    _gfortran_generate_error(param_1,0x138a,"Cannot use POSITION with direct access files");
  }
  if ((local_14 == 0) || (local_58 == 3 || local_58 == 0)) {
    if (local_5c == 2) goto LAB_0009259c;
LAB_000924e2:
    if (local_44 == 3) {
      local_44 = 0;
    }
  }
  else {
    _gfortran_generate_error(param_1,0x138a,"ACTION conflicts with READONLY in OPEN statement");
    if (local_5c != 2) goto LAB_000924e2;
LAB_0009259c:
    if (1 < local_44 - 2U) {
      _gfortran_generate_error
                (param_1,0x138a,"Conflicting ACCESS and POSITION flags in OPEN statement");
    }
    FUN_00023ee4(param_1,0x20,"Extension: APPEND as a value for ACCESS in OPEN statement");
    local_5c = 0;
    local_44 = 2;
  }
  if ((*param_1 & 3) != 0) goto LAB_0009254e;
  if ((int)(*param_1 << 8) < 0) {
    uVar3 = FUN_00097dbc();
    param_1[1] = uVar3;
LAB_000924fe:
    iVar1 = FUN_00097934();
  }
  else {
    if (-1 < (int)param_1[1]) goto LAB_000924fe;
    iVar1 = FUN_0009792c();
    if (iVar1 == 0) {
      _gfortran_generate_error(param_1,0x138a,"Bad unit number in OPEN statement");
      return;
    }
  }
  if (*(int *)(iVar1 + 4) != 0) {
    if ((-1 < (int)(*param_1 << 0x17)) ||
       (iVar2 = FUN_00099224(iVar1,param_1[0xb],param_1[10]), iVar2 != 0)) {
      FUN_00091b10(param_1,iVar1,&local_5c);
      goto LAB_0009254e;
    }
    iVar2 = (**(code **)(**(int **)(iVar1 + 4) + 0x1c))();
    if (iVar2 == -1) {
      FUN_00097cbc(iVar1);
      _gfortran_generate_error(param_1,5000,"Error closing file in OPEN statement");
      goto LAB_0009254e;
    }
    *(undefined4 *)(iVar1 + 4) = 0;
    free(*(void **)(iVar1 + 0xf0));
    *(undefined4 *)(iVar1 + 0xf0) = 0;
  }
  iVar1 = FUN_00091e18(param_1,iVar1,&local_5c);
  if (iVar1 != 0) {
    FUN_00097cbc();
  }
LAB_0009254e:
  if ((*param_1 & 0x800003) == 0x800000) {
    *(uint *)param_1[0x28] = param_1[1];
  }
  return;
}
