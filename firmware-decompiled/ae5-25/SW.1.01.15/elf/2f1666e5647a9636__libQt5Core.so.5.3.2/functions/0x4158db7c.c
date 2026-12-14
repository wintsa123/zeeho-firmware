// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158c3fe、FUN_4158db60，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4158db7c
// 地址：0x4158db7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158db7c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  while ((param_1 != param_2 && (param_3 != param_4))) {
    iVar1 = FUN_4158c3fe(param_3,param_1);
    if (iVar1 == 0) {
      uVar2 = *param_1;
      uVar3 = param_1[1];
      param_1 = param_1 + 2;
      *param_5 = uVar2;
      param_5[1] = uVar3;
    }
    else {
      uVar2 = *param_3;
      uVar3 = param_3[1];
      param_3 = param_3 + 2;
      *param_5 = uVar2;
      param_5[1] = uVar3;
    }
    param_5 = param_5 + 2;
  }
  uVar2 = FUN_4158db60(param_1,param_2,param_5);
  FUN_4158db60(param_3,param_4,uVar2);
  return;
}
