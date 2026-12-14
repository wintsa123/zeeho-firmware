// 功能：实现 toStringList：处理相关业务逻辑；调用 QVariant::toStringList、FUN_414e5ca0、FUN_415b19e4、QMetaType::convert、FUN_415b1d30，操作全局量 LAB_415b39cc，根据条件分支处理，返回处理结果。
// 名称：toStringList
// 地址：0x415b398c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toStringList() const */

void QVariant::toStringList(void)

{
  int iVar1;
  int in_r1;
  undefined8 uVar2;
  undefined1 *local_1c [2];

  if ((*(uint *)(in_r1 + 8) & 0x3fffffff) == 0xb) {
    FUN_414e5ca0();
    return;
  }
  local_1c[0] = QListData::shared_null;
  if (0x3ff < (*(uint *)(in_r1 + 8) & 0x3fffffff)) {
    uVar2 = FUN_415b19e4();
    iVar1 = QMetaType::convert((void *)uVar2,(int)((ulonglong)uVar2 >> 0x20),local_1c,0xb);
    if (iVar1 != 0) goto LAB_415b39cc;
  }
  iVar1 = FUN_415b1d30(*(uint *)(in_r1 + 8) & 0x3fffffff);
  (**(code **)(iVar1 + 0x18))();
LAB_415b39cc:
  FUN_414e5ca0();
  FUN_414dac86(local_1c);
  return;
}
