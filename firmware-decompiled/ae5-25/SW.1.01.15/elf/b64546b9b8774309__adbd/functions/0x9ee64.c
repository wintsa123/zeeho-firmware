// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b9e6、FUN_0002dd6e、FUN_000a20a8、FUN_0002e0aa、FUN_0008b964，操作全局量 LAB_0009eefa、LAB_0009ef2c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009ee64
// 地址：0x9ee64
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009ee64(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0xa0) != 0) {
    FUN_0008b9e6(*(undefined4 *)(param_1 + 0xa0));
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    FUN_0002dd6e(*(undefined4 *)(param_1 + 0xa4));
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  iVar1 = FUN_000a20a8(param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_2 + 0xa0) == 0) {
LAB_0009eefa:
    if (*(int *)(param_2 + 0xa4) != 0) {
      uVar2 = FUN_0002e0aa(*(undefined4 *)(param_2 + 0xa4));
      *(undefined4 *)(param_1 + 0xa4) = uVar2;
      if (*(int *)(param_1 + 0xa4) == 0) goto LAB_0009ef2c;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_0008b964();
    *(undefined4 *)(param_1 + 0xa0) = uVar2;
    if (*(int *)(param_1 + 0xa0) == 0) {
      return 0;
    }
    iVar1 = FUN_0008bbd8(*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_2 + 0xa0));
    if (iVar1 != 0) goto LAB_0009eefa;
LAB_0009ef2c:
    if (*(int *)(param_1 + 0xa0) != 0) {
      FUN_0008b9e6(*(undefined4 *)(param_1 + 0xa0));
      *(undefined4 *)(param_1 + 0xa0) = 0;
    }
    uVar2 = 0;
  }
  return uVar2;
}
