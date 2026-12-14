// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0002de4a、FUN_0002ef66、FUN_0002ed5a、FUN_0002ddd4，使用字符串 "v3_utl.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00082a50
// 地址：0x82a50
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00082a50(undefined4 param_1,char *param_2)

{
  char *local_28;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;

  local_1c = 0;
  if (param_2 == (char *)0x0) {
    FUN_00020326(0x22,0x6c,0x6d,"v3_utl.c",0xa6);
    local_18 = 0;
  }
  else {
    local_1c = FUN_0002de4a();
    local_28 = param_2;
    if (*param_2 == '-') {
      local_28 = param_2 + 1;
    }
    local_c = (uint)(*param_2 == '-');
    if ((*local_28 == '0') && ((local_28[1] == 'x' || (local_28[1] == 'X')))) {
      local_28 = local_28 + 2;
      local_10 = 1;
    }
    else {
      local_10 = 0;
    }
    if (local_10 == 0) {
      local_14 = FUN_0002ef66(&local_1c,local_28);
    }
    else {
      local_14 = FUN_0002ed5a(&local_1c,local_28);
    }
    if ((local_14 == 0) || (local_28[local_14] != '\0')) {
      FUN_0002ddd4(local_1c);
      FUN_00020326(0x22,0x6c,100,"v3_utl.c",0xb9);
      local_18 = 0;
    }
    else {
      if ((local_c != 0) && (*(int *)(local_1c + 4) == 0)) {
        local_c = 0;
      }
      local_18 = FUN_000232da(local_1c,0);
      FUN_0002ddd4(local_1c);
      if (local_18 == 0) {
        FUN_00020326(0x22,0x6c,0x65,"v3_utl.c",0xc2);
        local_18 = 0;
      }
      else if (local_c != 0) {
        *(uint *)(local_18 + 4) = *(uint *)(local_18 + 4) | 0x100;
      }
    }
  }
  return local_18;
}
