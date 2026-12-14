// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cc08、FUN_00043b4c、FUN_0003fc74、FUN_0003ffa8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00043d92
// 地址：0x43d92
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00043d92(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_0002cc08(param_2);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_00043b4c(param_1);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      if (*(int *)(iVar2 + 4) == 0) {
        uVar3 = FUN_0003fc74();
        *(undefined4 *)(iVar2 + 4) = uVar3;
        if (*(int *)(iVar2 + 4) == 0) {
          return 0;
        }
      }
      uVar3 = FUN_0003ffa8(*(undefined4 *)(iVar2 + 4),iVar1);
    }
  }
  return uVar3;
}
