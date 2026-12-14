// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_00024210、FUN_00024258、FUN_00047394、FUN_0004750c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00047634
// 地址：0x47634
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00047634(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;

  local_14 = 0;
  local_18 = thunk_FUN_00024210(*(undefined4 *)(*(int *)(param_1 + 0x80) + 0x114));
  iVar2 = FUN_00024258(&local_18);
  if (iVar2 != 0) {
    do {
      uVar1 = FUN_00047394(*(undefined2 *)(*(int *)(iVar2 + 8) + 8),
                           *(undefined4 *)(*(int *)(iVar2 + 8) + 0x14));
      iVar2 = FUN_0004750c(param_1,uVar1,&local_14);
      if (iVar2 < 1) {
        return 0xffffffff;
      }
      iVar2 = FUN_00024258(&local_18);
    } while (iVar2 != 0);
  }
  return 1;
}
