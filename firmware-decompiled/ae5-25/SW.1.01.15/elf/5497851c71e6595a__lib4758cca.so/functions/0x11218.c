// 功能：实现 _INIT_0：初始化、分配或创建对象并建立所需关联；调用 block、_Jv_RegisterClasses，操作全局量 DAT_0001b0bc，根据条件分支处理。
// 名称：_INIT_0
// 地址：0x11218
// 组件：lib4758cca.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011184) */
/* WARNING: Removing unreachable block (ram,0x00011190) */
/* WARNING: Removing unreachable block (ram,0x00011194) */

void _INIT_0(void)

{
  if (DAT_0001b0bc != 0) {
    _Jv_RegisterClasses();
  }
  return;
}
