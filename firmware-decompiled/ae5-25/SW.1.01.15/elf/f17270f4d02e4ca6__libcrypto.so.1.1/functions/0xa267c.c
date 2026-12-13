// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：OPENSSL_INIT_set_config_appname
// 地址：0xa267c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OPENSSL_INIT_set_config_appname(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = (char *)0x0;
  if ((param_2 == (char *)0x0) || (pcVar1 = strdup(param_2), uVar2 = 0, pcVar1 != (char *)0x0)) {
    free((void *)*param_1);
    uVar2 = 1;
    *param_1 = pcVar1;
  }
  return uVar2;
}
