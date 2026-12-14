// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00079a9c、FUN_00077b20、FUN_0007988c、FUN_00024f92、FUN_000797b8，使用字符串 "WPS: Invalidated wildcard PIN"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00079ac8
// 地址：0x79ac8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00079ac8(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  undefined4 *puVar4;

  if (*(int *)(param_1 + 4) == 0) {
    FUN_00079a9c();
  }
  else {
    FUN_00077b20(param_1,param_2,0);
    FUN_0007988c(param_1);
    FUN_00024f92(param_1 + 0xbc);
    puVar2 = param_2;
    puVar4 = (undefined4 *)(param_1 + 0xaa);
    do {
      puVar3 = puVar2 + 1;
      *puVar4 = *puVar2;
      puVar2 = puVar3;
      puVar4 = puVar4 + 1;
    } while (puVar3 != param_2 + 4);
  }
  if ((param_3 == 0) || (iVar1 = FUN_000797b8(param_1,param_3,param_4), iVar1 != 0)) {
    return;
  }
  FUN_000208a8(2,"WPS: Invalidated wildcard PIN",param_3,param_4);
  return;
}
