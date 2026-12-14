// 功能：实现 _INIT_0：初始化、分配或创建对象并建立所需关联；调用 block、_Jv_RegisterClasses，操作全局量 DAT_00019bf0，根据条件分支处理。
// 名称：_INIT_0
// 地址：0x10f88
// 组件：libnuron.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010ef4) */
/* WARNING: Removing unreachable block (ram,0x00010f00) */
/* WARNING: Removing unreachable block (ram,0x00010f04) */

void _INIT_0(void)

{
  if (DAT_00019bf0 != 0) {
    _Jv_RegisterClasses();
  }
  return;
}
