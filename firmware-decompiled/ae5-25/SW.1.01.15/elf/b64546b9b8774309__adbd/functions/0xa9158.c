// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003da06、FUN_0003db06、FUN_0003e33e，操作全局量 LAB_000a91da，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a9158
// 地址：0xa9158
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000a9158(int param_1,undefined1 *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_2c;
  undefined1 *local_28;
  int local_10;
  int local_c;

  local_c = 0;
  puVar3 = *(undefined4 **)(param_1 + 0x20);
  local_2c = param_3 + -1;
  FUN_0003da06(param_1,0xf);
  local_28 = param_2;
  do {
    while ((int)puVar3[3] < 1) {
      iVar2 = FUN_0003db06(*(undefined4 *)(param_1 + 0x24),puVar3[2],*puVar3);
      if (iVar2 < 1) {
        FUN_0003e33e(param_1);
        *local_28 = 0;
        if (iVar2 < 0) {
          if (local_c < 1) {
            return iVar2;
          }
          return local_c;
        }
        if (iVar2 == 0) {
          return local_c;
        }
      }
      puVar3[3] = iVar2;
      puVar3[4] = 0;
    }
    iVar4 = puVar3[2];
    iVar2 = puVar3[4];
    bVar1 = false;
    local_10 = 0;
    while( true ) {
      if (((int)puVar3[3] <= local_10) || (local_2c <= local_10)) goto LAB_000a91da;
      *local_28 = *(undefined1 *)(iVar4 + iVar2 + local_10);
      if (*(char *)(local_10 + iVar4 + iVar2) == '\n') break;
      local_10 = local_10 + 1;
      local_28 = local_28 + 1;
    }
    bVar1 = true;
    local_10 = local_10 + 1;
    local_28 = local_28 + 1;
LAB_000a91da:
    local_c = local_10 + local_c;
    local_2c = local_2c - local_10;
    puVar3[3] = puVar3[3] - local_10;
    puVar3[4] = puVar3[4] + local_10;
    if ((bVar1) || (local_2c == 0)) {
      *local_28 = 0;
      return local_c;
    }
  } while( true );
}
