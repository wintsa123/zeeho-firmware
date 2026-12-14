// 功能：实现 _INIT_0：初始化、分配或创建对象并建立所需关联；调用 block、_Jv_RegisterClasses，操作全局量 DAT_0002b008，根据条件分支处理。
// 名称：_INIT_0
// 地址：0x14c14
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00014b80) */
/* WARNING: Removing unreachable block (ram,0x00014b8c) */
/* WARNING: Removing unreachable block (ram,0x00014b90) */

void _INIT_0(void)

{
  if (DAT_0002b008 != 0) {
    _Jv_RegisterClasses();
  }
  return;
}
