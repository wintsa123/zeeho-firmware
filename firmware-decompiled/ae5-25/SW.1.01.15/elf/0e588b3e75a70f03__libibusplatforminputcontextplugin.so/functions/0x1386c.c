// 功能：通过过程链接表转发对 operator== 的调用。
// 名称：operator==
// 地址：0x1386c
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator==(QString *param_1,QString *param_2)

{
  operator==(param_1,param_2);
  return;
}
