// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QMatrix::QMatrix，读写参数对象字段，返回处理结果。
// 名称：FUN_4188a994
// 地址：0x4188a994
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QMatrix * FUN_4188a994(QMatrix *param_1,QMatrix *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  QMatrix::QMatrix(param_1,param_2);
  uVar3 = *(undefined4 *)(param_2 + 0x1c);
  uVar2 = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  uVar1 = *(ushort *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *(ushort *)(param_1 + 0x24) = *(ushort *)(param_1 + 0x24) & 0xfc00 | uVar1 & 0x3ff;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  return param_1;
}
