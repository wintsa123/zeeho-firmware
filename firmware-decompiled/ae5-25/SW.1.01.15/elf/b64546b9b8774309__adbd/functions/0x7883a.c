// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000784c8、FUN_0003fa24、FUN_00040112、FUN_0003dcba、FUN_00040136，使用字符串 "%*s%s: "，并访问全局量 DAT_000c63d4，根据条件分支处理。
// 名称：FUN_0007883a
// 地址：0x7883a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0007883a(undefined4 param_1,undefined4 *param_2,int param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  char *local_18;
  uint local_14;
  undefined4 local_10;
  int local_c;

  local_1c = *param_4;
  if ((*param_5 & 0x80) == 0) {
    local_10 = 0;
  }
  else {
    local_10 = *(undefined4 *)(param_4[4] + 0x18);
  }
  if ((*param_5 & 0x40) == 0) {
    local_14 = param_4[3];
  }
  else {
    local_14 = 0;
  }
  if ((local_1c & 6) == 0) {
    uVar2 = FUN_000784c8(param_1,param_2,param_3,param_4[4],local_14,local_10,0,param_5);
    return uVar2;
  }
  if (local_14 != 0) {
    if ((*param_5 & 4) == 0) {
      iVar1 = FUN_0003fa24(param_1,"%*s%s:\n",param_3,&DAT_000c63d4,local_14);
      if (iVar1 < 1) {
        return 0;
      }
    }
    else {
      if ((local_1c & 2) == 0) {
        local_18 = "SEQUENCE";
      }
      else {
        local_18 = "SET";
      }
      iVar1 = FUN_0003fa24(param_1,"%*s%s OF %s {\n",param_3,&DAT_000c63d4,local_18,param_4[3]);
      if (iVar1 < 1) {
        return 0;
      }
    }
  }
  local_20 = *param_2;
  local_c = 0;
  while( true ) {
    iVar1 = FUN_00040112(local_20);
    if (iVar1 <= local_c) {
      if ((local_c == 0) &&
         (iVar1 = FUN_0003fa24(param_1,"%*s<EMPTY>\n",param_3 + 2,&DAT_000c63d4), iVar1 < 1)) {
        uVar2 = 0;
      }
      else if (((*param_5 & 2) == 0) ||
              (iVar1 = FUN_0003fa24(param_1,"%*s}\n",param_3,&DAT_000c63d4), 0 < iVar1)) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    if ((0 < local_c) && (iVar1 = FUN_0003dcba(param_1,&DAT_000c63d8), iVar1 < 1)) break;
    local_24 = FUN_00040136(local_20,local_c);
    iVar1 = FUN_000784c8(param_1,&local_24,param_3 + 2,param_4[4],0,0,1,param_5);
    if (iVar1 == 0) {
      return 0;
    }
    local_c = local_c + 1;
  }
  return 0;
}
