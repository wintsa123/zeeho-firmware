// 功能：实现 toBitArray：处理相关业务逻辑；调用 QVariant::toBitArray、FUN_414d5462、FUN_415b19e4、QMetaType::convert、FUN_415b1d30，操作全局量 LAB_415b3950，根据条件分支处理，返回处理结果。
// 名称：toBitArray
// 地址：0x415b3908
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toBitArray() const */

void QVariant::toBitArray(void)

{
  undefined1 *puVar1;
  undefined4 *in_r0;
  int iVar2;
  undefined4 *in_r1;
  undefined8 uVar3;
  undefined1 *local_1c;

  if ((in_r1[2] & 0x3fffffff) == 0xd) {
    *in_r0 = *in_r1;
    FUN_414d5462();
    return;
  }
  local_1c = QArrayData::shared_null;
  if (0x3ff < (in_r1[2] & 0x3fffffff)) {
    uVar3 = FUN_415b19e4();
    iVar2 = QMetaType::convert((void *)uVar3,(int)((ulonglong)uVar3 >> 0x20),&local_1c,0xd);
    if (iVar2 != 0) goto LAB_415b3950;
  }
  iVar2 = FUN_415b1d30(in_r1[2] & 0x3fffffff);
  (**(code **)(iVar2 + 0x18))();
LAB_415b3950:
  puVar1 = local_1c;
  local_1c = QArrayData::shared_null;
  *in_r0 = puVar1;
  FUN_414d7bbc(&local_1c);
  return;
}
