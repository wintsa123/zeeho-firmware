// 功能：实现 organizationName：处理相关业务逻辑；调用 QSettings::organizationName、FUN_414d5462，返回处理结果。
// 名称：organizationName
// 地址：0x4156b2ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::organizationName() const */

void QSettings::organizationName(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x48);
  FUN_414d5462();
  return;
}
