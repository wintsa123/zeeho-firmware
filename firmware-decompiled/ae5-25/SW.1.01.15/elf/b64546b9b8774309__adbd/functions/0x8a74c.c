// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e2f2、FUN_00029df8、FUN_00020326、time、FUN_00040b2c，使用字符串 "bn_rand.c"，并访问全局量 LAB_0008a93c，根据条件分支处理。
// 名称：FUN_0008a74c
// 地址：0x8a74c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008a74c(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  byte local_25;
  time_t tStack_24;
  int local_20;
  uint local_1c;
  int local_18;
  byte *local_14;
  int local_10;
  undefined4 local_c;

  local_14 = (byte *)0x0;
  local_c = 0;
  if (param_3 == 0) {
    FUN_0002e2f2(param_2,0);
    return 1;
  }
  local_18 = param_3 + 0xe;
  if (-1 < param_3 + 7) {
    local_18 = param_3 + 7;
  }
  local_18 = local_18 >> 3;
  uVar1 = -(param_3 - 1U);
  local_1c = param_3 - 1U & 7;
  if (-1 < (int)uVar1) {
    local_1c = -(uVar1 & 7);
  }
  local_20 = 0xff << (local_1c + 1 & 0xff);
  local_14 = (byte *)FUN_00029df8(local_18,"bn_rand.c",0x86);
  if (local_14 == (byte *)0x0) {
    FUN_00020326(3,0x7f,0x41,"bn_rand.c",0x89);
  }
  else {
    time(&tStack_24);
    FUN_00040b2c(0,&tStack_24,4);
    if (param_1 == 0) {
      iVar2 = FUN_00040b64(local_14,local_18);
      if (iVar2 < 1) goto LAB_0008a93c;
    }
    else {
      iVar2 = FUN_00040b9c(local_14,local_18);
      if (iVar2 == -1) goto LAB_0008a93c;
    }
    if (param_1 == 2) {
      for (local_10 = 0; local_10 < local_18; local_10 = local_10 + 1) {
        FUN_00040b9c(&local_25,1);
        if (((char)local_25 < '\0') && (0 < local_10)) {
          local_14[local_10] = local_14[local_10 + -1];
        }
        else if (local_25 < 0x2a) {
          local_14[local_10] = 0;
        }
        else if (local_25 < 0x54) {
          local_14[local_10] = 0xff;
        }
      }
    }
    if (param_4 != -1) {
      if (param_4 == 0) {
        *local_14 = (byte)(1 << (local_1c & 0xff)) | *local_14;
      }
      else if (local_1c == 0) {
        *local_14 = 1;
        local_14[1] = local_14[1] | 0x80;
      }
      else {
        *local_14 = (byte)(3 << (local_1c - 1 & 0xff)) | *local_14;
      }
    }
    *local_14 = ~(byte)local_20 & *local_14;
    if (param_5 != 0) {
      local_14[local_18 + -1] = local_14[local_18 + -1] | 1;
    }
    iVar2 = FUN_0002e358(local_14,local_18,param_2);
    if (iVar2 != 0) {
      local_c = 1;
    }
  }
LAB_0008a93c:
  if (local_14 != (byte *)0x0) {
    FUN_0002b000(local_14,local_18);
    FUN_0002a054(local_14);
  }
  return local_c;
}
