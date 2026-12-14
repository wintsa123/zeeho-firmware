// 功能：实现 contains：处理相关业务逻辑；调用 QSettings::contains、FUN_4156b3fa、FUN_414d7bdc，读写参数对象字段，返回处理结果，反编译提示：通过 *piVar2 + 0x10 处的函数指针间接调用。
// 名称：contains
// 地址：0x4156b4ce
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::contains(QString const&) const */

undefined4 QSettings::contains(QString *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 auStack_14 [8];

  piVar2 = *(int **)(param_1 + 4);
  FUN_4156b3fa(auStack_14,piVar2);
  uVar1 = (**(code **)(*piVar2 + 0x10))(piVar2,auStack_14,0,*(code **)(*piVar2 + 0x10),param_1);
  FUN_414d7bdc(auStack_14);
  return uVar1;
}
