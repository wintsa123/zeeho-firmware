// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002de4a、FUN_0002e05a、FUN_0002ddd4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002e358
// 地址：0x2e358
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_0002e358(byte *param_1,int param_2,int *param_3)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  bool bVar4;
  int *local_34;
  byte *local_2c;
  int local_24;
  int *local_20;
  int *local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  int local_c;

  local_1c = (int *)0x0;
  local_34 = param_3;
  if (param_3 == (int *)0x0) {
    local_34 = (int *)FUN_0002de4a();
    local_1c = local_34;
  }
  if (local_34 == (int *)0x0) {
    local_34 = (int *)0x0;
  }
  else {
    local_18 = 0;
    if (param_2 == 0) {
      local_34[1] = 0;
    }
    else {
      local_c = (param_2 - 1U >> 2) + 1;
      piVar1 = local_34;
      if (local_34[2] < local_c) {
        piVar1 = (int *)FUN_0002e05a(local_34,local_c);
      }
      if (piVar1 == (int *)0x0) {
        if (local_1c != (int *)0x0) {
          FUN_0002ddd4(local_1c);
        }
        local_34 = (int *)0x0;
      }
      else {
        local_34[1] = local_c;
        local_34[3] = 0;
        local_2c = param_1;
        local_14 = param_2;
        local_10 = param_2 - 1U & 3;
        while (iVar3 = local_14 + -1, local_14 != 0) {
          pbVar2 = local_2c + 1;
          local_18 = (uint)*local_2c | local_18 << 8;
          bVar4 = local_10 == 0;
          local_2c = pbVar2;
          local_14 = iVar3;
          local_10 = local_10 - 1;
          if (bVar4) {
            local_c = local_c + -1;
            *(uint *)(local_c * 4 + *local_34) = local_18;
            local_18 = 0;
            local_10 = 3;
          }
        }
        local_24 = local_34[1];
        if (0 < local_24) {
          for (local_20 = (int *)((local_24 + 0x3fffffff) * 4 + *local_34);
              (0 < local_24 && (*local_20 == 0)); local_20 = local_20 + -1) {
            local_24 = local_24 + -1;
          }
          local_34[1] = local_24;
        }
      }
    }
  }
  return local_34;
}
