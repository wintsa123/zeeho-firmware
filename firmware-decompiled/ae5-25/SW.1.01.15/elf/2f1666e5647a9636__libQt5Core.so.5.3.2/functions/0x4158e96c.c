// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bdc。
// 名称：FUN_4158e96c
// 地址：0x4158e96c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158e96c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 uStack_10;

  puVar2 = *(undefined4 **)*param_1;
  puVar1 = *(undefined4 **)*param_2;
  uVar3 = *puVar2;
  local_14 = puVar2[1];
  *puVar2 = QArrayData::shared_null;
  *puVar2 = *puVar1;
  puVar2[1] = puVar1[1];
  *puVar1 = uVar3;
  puVar1[1] = local_14;
  local_18 = QArrayData::shared_null;
  uStack_10 = param_3;
  FUN_414d7bdc(&local_18);
  return;
}
