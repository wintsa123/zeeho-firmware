// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001829c、FUN_00016e5c、FUN_0001832c、FUN_00018340、FUN_000181e4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00016ea8
// 地址：0x16ea8
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00016ea8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_0001829c(*(undefined4 *)(param_1 + 0x10),param_1,param_3,param_4,param_4);
  FUN_00016e5c(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar2 = FUN_0001832c(param_1);
  if (iVar2 != 0) {
    do {
      iVar3 = FUN_00018340(iVar2);
      FUN_00016ea8(iVar2);
      iVar2 = iVar3;
    } while (iVar3 != 0);
  }
  FUN_000181e4(param_1);
  return uVar1;
}
