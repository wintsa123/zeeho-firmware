// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007b7b6、strlen、FUN_00074fe0、FUN_00074da8，操作全局量 DAT_000c5a58、DAT_000c5a38，根据条件分支处理，返回处理结果。
// 名称：FUN_000750b0
// 地址：0x750b0
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000750b0(code *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  size_t sVar1;
  int iVar2;
  char local_1d;
  int local_1c;
  char *local_18;
  byte local_11;
  uint local_10;
  int local_c;

  local_1d = '\0';
  local_11 = (byte)param_3 & 0xf;
  local_10 = param_4[1];
  local_c = 0;
  if ((param_3 & 0x40) != 0) {
    local_18 = (char *)FUN_0007b7b6(local_10);
    sVar1 = strlen(local_18);
    local_c = local_c + sVar1;
    iVar2 = (*param_1)(param_2,local_18,local_c);
    if ((iVar2 == 0) || (iVar2 = (*param_1)(param_2,&DAT_000c5a58,1), iVar2 == 0)) {
      return -1;
    }
    local_c = local_c + 1;
  }
  if ((param_3 & 0x80) == 0) {
    if ((param_3 & 0x20) == 0) {
      if (((int)local_10 < 1) || (0x1e < (int)local_10)) {
        local_10 = 0xffffffff;
      }
      else {
        local_10 = (uint)(char)(&DAT_000c5a38)[local_10];
      }
      if ((local_10 == 0xffffffff) && ((param_3 & 0x100) == 0)) {
        local_10 = 1;
      }
    }
    else {
      local_10 = 1;
    }
  }
  else {
    local_10 = 0xffffffff;
  }
  if (local_10 == 0xffffffff) {
    iVar2 = FUN_00074fe0(param_3,param_1,param_2,param_4);
    if (iVar2 < 0) {
      local_c = -1;
    }
    else {
      local_c = iVar2 + local_c;
    }
  }
  else {
    if ((param_3 & 0x10) != 0) {
      if (local_10 == 0) {
        local_10 = 1;
      }
      else {
        local_10 = local_10 | 8;
      }
    }
    local_1c = FUN_00074da8(param_4[2],*param_4,local_10,local_11,&local_1d,param_1,0);
    if (local_1c < 0) {
      local_c = -1;
    }
    else {
      local_c = local_1c + local_c;
      if (local_1d != '\0') {
        local_c = local_c + 2;
      }
      if (param_2 != 0) {
        if ((local_1d == '\0') || (iVar2 = (*param_1)(param_2,&DAT_000c5a5c,1), iVar2 != 0)) {
          iVar2 = FUN_00074da8(param_4[2],*param_4,local_10,local_11,0,param_1,param_2);
          if (iVar2 < 0) {
            local_c = -1;
          }
          else if ((local_1d != '\0') && (iVar2 = (*param_1)(param_2,&DAT_000c5a5c,1), iVar2 == 0))
          {
            local_c = -1;
          }
        }
        else {
          local_c = -1;
        }
      }
    }
  }
  return local_c;
}
