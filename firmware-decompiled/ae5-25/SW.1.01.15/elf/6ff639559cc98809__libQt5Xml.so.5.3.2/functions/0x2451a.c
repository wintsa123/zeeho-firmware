// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_0002a604、FUN_00029d60，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002451a
// 地址：0x2451a
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002451a(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  piVar2 = *(int **)(param_1 + 0x74);
  uStack_14 = param_2;
  uStack_10 = param_3;
  if (piVar2 == (int *)0x0) {
    local_18 = param_1;
    puVar1 = operator_new(4);
    *puVar1 = &QArrayData::shared_null;
    *(undefined4 **)(param_1 + 0x74) = puVar1;
  }
  else {
    local_18 = *piVar2;
    *piVar2 = (int)&QArrayData::shared_null;
    FUN_0002a604(&uStack_14);
    FUN_00029d60(&uStack_14);
    FUN_00029d60(&local_18);
  }
  return;
}
