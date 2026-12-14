// 功能：内嵌驱动 0x9698，按模块号和配置类型选择服务地址，部分类型读取可变的地址缓冲区。
// 名称：FUN_0032abb6
// 地址：0x32abb6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x19698。
char * FUN_0032abb6(void)

{
  int iVar1;

  iVar1 = driver_get_module();
  if (iVar1 == 0x80f1) {
    return "pwdserverqz.goodocom.com";
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8002) {
    return "pwdserverqz.goodocom.com";
  }
  iVar1 = get_enc_pwdtype();
  if (((iVar1 == 0xae) || (iVar1 = get_enc_pwdtype(), iVar1 == 0xaa)) ||
     (iVar1 = get_enc_pwdtype(), iVar1 == 0xa9)) {
    return DAT_00131244;
  }
  return "pwdserver.goodocom.com";
}
