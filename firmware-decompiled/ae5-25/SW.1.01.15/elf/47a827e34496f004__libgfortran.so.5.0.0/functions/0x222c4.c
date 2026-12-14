// 功能：实现 _INIT_2：初始化、分配或创建对象并建立所需关联；调用 FUN_00023744、FUN_00097ad4、FUN_00024020，操作全局量 DAT_000c49f8、DAT_000c49ac，根据条件分支处理。
// 名称：_INIT_2
// 地址：0x222c4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  FUN_00023744();
  FUN_00097ad4();
  if (DAT_000c49f8 != 0) {
    FUN_00024020();
  }
  DAT_000c49ac = 0x44;
  DAT_000c49b0 = 0x1ff;
  DAT_000c49c0 = 1;
  DAT_000c49b4 = 0;
  DAT_000c49bc = 0;
  DAT_000c49d0 = 0;
  return;
}
