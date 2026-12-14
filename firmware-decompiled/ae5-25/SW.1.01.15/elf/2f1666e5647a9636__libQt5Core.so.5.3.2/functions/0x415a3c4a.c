// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new，根据条件分支处理。
// 名称：FUN_415a3c4a
// 地址：0x415a3c4a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a3c4a(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = operator_new(8);
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    puVar1 = operator_new(8);
    uVar2 = *param_1;
    uVar3 = param_1[1];
  }
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  return;
}
