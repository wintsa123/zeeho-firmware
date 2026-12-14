// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002620c、FUN_00020326、FUN_00026254、FUN_0002619a，使用字符串 "tasn_dec.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026018
// 地址：0x26018
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00026018(int param_1,int *param_2,int param_3,byte param_4,undefined4 param_5,undefined4 param_6
            ,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  byte local_25;
  int local_24;
  undefined1 local_16;
  char local_15;
  int local_14;
  int local_10;
  int local_c;

  local_10 = *param_2;
  local_25 = param_4 & 1;
  local_24 = param_3;
  if ((param_1 == 0) && (local_25 == 0)) {
    *param_2 = *param_2 + param_3;
    uVar2 = 1;
  }
  else {
    for (; 0 < local_24; local_24 = local_24 - (local_10 - local_c)) {
      local_c = local_10;
      iVar1 = FUN_0002620c(&local_10,local_24);
      if (iVar1 != 0) {
        if (local_25 == 0) {
          FUN_00020326(0xd,0x6a,0x9f,"tasn_dec.c",0x49b);
          return 0;
        }
        local_25 = 0;
        break;
      }
      iVar1 = FUN_00026254(&local_14,0,0,&local_16,&local_15,&local_10,local_24,param_5,param_6,0,0)
      ;
      if (iVar1 == 0) {
        FUN_00020326(0xd,0x6a,0x3a,"tasn_dec.c",0x4a6);
        return 0;
      }
      if (local_15 == '\0') {
        if ((local_14 != 0) && (iVar1 = FUN_0002619a(param_1,&local_10,local_14), iVar1 == 0)) {
          return 0;
        }
      }
      else {
        if (4 < param_7) {
          FUN_00020326(0xd,0x6a,0xc5,"tasn_dec.c",0x4af);
          return 0;
        }
        iVar1 = FUN_00026018(param_1,&local_10,local_14,local_16,param_5,param_6,param_7 + 1);
        if (iVar1 == 0) {
          return 0;
        }
      }
    }
    if (local_25 == 0) {
      *param_2 = local_10;
      uVar2 = 1;
    }
    else {
      FUN_00020326(0xd,0x6a,0x89,"tasn_dec.c",0x4bd);
      uVar2 = 0;
    }
  }
  return uVar2;
}
