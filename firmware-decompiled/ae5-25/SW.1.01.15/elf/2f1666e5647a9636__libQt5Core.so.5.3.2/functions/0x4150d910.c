// 功能：实现 toDouble：处理相关业务逻辑；调用 QString::toDouble、FUN_414fd518、FUN_414fdb48，返回处理结果。
// 名称：toDouble
// 地址：0x4150d910
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::toDouble(bool*) const */

void QString::toDouble(bool *param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_414fd518();
  iVar2 = *(int *)param_1;
  FUN_414fdb48(uVar1,*(int *)(iVar2 + 0xc) + iVar2,*(undefined4 *)(iVar2 + 4));
  return;
}
