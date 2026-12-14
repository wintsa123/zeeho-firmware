// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDateTime::QDateTime，包含循环遍历，读写参数对象字段。
// 名称：FUN_41515564
// 地址：0x41515564
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41515564(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar1 = 0;
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    *param_1 = uVar1;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    param_1[3] = uVar4;
    param_1[3] = uVar1;
    param_1[4] = uVar2;
    *param_1 = QArrayData::shared_null;
    QDateTime::QDateTime((QDateTime *)(param_1 + 1));
  }
  return;
}
