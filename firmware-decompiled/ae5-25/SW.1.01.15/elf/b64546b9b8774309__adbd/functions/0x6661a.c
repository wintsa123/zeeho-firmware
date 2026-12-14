// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f194、FUN_0005f732、FUN_0005f7c8、FUN_0005f884、FUN_0008eda8，操作全局量 LAB_000666fc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006661a
// 地址：0x6661a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006661a(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_24;
  undefined4 local_10;
  int local_c;

  local_c = 0;
  local_10 = 0;
  if ((*(int *)(param_2 + 0x40) == 0) && (iVar1 = FUN_0008f194(param_1,param_2), iVar1 == 0)) {
    local_24 = param_3;
    if (param_3 == 0) {
      local_24 = FUN_0005f732();
      local_c = local_24;
      if (local_24 == 0) {
        local_10 = 0;
        goto LAB_000666fc;
      }
    }
    FUN_0005f7c8(local_24);
    uVar2 = FUN_0005f884(local_24);
    iVar1 = FUN_0005f884(local_24);
    if ((((iVar1 != 0) && (iVar3 = FUN_0008eda8(param_1,param_2,uVar2,iVar1,local_24), iVar3 != 0))
        && (iVar3 = FUN_0002e0ee(param_2 + 4,uVar2), iVar3 != 0)) &&
       ((iVar1 = FUN_0002e0ee(param_2 + 0x18,iVar1), iVar1 != 0 &&
        (iVar1 = FUN_0002e2f2(param_2 + 0x2c,1), iVar1 != 0)))) {
      local_10 = 1;
    }
    if (local_24 != 0) {
      FUN_0005f82e(local_24);
    }
    if (local_c != 0) {
      FUN_0005f798(local_c);
    }
  }
  else {
    local_10 = 1;
  }
LAB_000666fc:
  return local_10;
}
