// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4197f80a
// 地址：0x4197f80a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197f80a(int param_1)

{
  undefined4 *puVar1;

  if (*(int *)(param_1 + 0xec) == 0) {
    puVar1 = operator_new(0x30);
    *puVar1 = &QArrayData::shared_null;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    *(byte *)(puVar1 + 3) = *(byte *)(puVar1 + 3) & 0xfc;
    *(undefined4 **)(param_1 + 0xec) = puVar1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[10] = 0xffffffff;
    puVar1[0xb] = 0xffffffff;
  }
  return;
}
