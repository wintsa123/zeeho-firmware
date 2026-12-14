// 功能：实现 toChar：处理相关业务逻辑；调用 QVariant::toChar、FUN_415b19e4、QMetaType::convert、FUN_415b1d30，操作全局量 LAB_415b2d58，根据条件分支处理，返回处理结果。
// 名称：toChar
// 地址：0x415b2d24
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toChar() const */

undefined2 QVariant::toChar(void)

{
  undefined2 *in_r0;
  int iVar1;
  uint in_r1;
  undefined8 uVar2;
  uint local_14;

  if ((*(uint *)(in_r0 + 4) & 0x3fffffff) == 7) {
    return *in_r0;
  }
  local_14 = in_r1 & 0xffff0000;
  if (0x3ff < (*(uint *)(in_r0 + 4) & 0x3fffffff)) {
    uVar2 = FUN_415b19e4();
    iVar1 = QMetaType::convert((void *)uVar2,(int)((ulonglong)uVar2 >> 0x20),&local_14,7);
    if (iVar1 != 0) goto LAB_415b2d58;
  }
  iVar1 = FUN_415b1d30(*(uint *)(in_r0 + 4) & 0x3fffffff);
  (**(code **)(iVar1 + 0x18))();
LAB_415b2d58:
  return (undefined2)local_14;
}
