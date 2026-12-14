// 功能：实现 __soUnLoad：查询、读取或获取所需数据；调用 driver_get_log_level、fprintf，使用字符串 "[GOC-D] ----------------goodocom driver soUnL…"，根据条件分支处理。
// 名称：__soUnLoad
// 地址：0x2309c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void __soUnLoad(void)

{
  int iVar1;

  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] ----------------goodocom driver soUnLoad ------------------%s","\n");
  }
  return;
}
