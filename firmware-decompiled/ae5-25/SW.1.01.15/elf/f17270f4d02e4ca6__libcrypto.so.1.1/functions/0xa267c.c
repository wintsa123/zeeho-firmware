// 功能：实现 OPENSSL_INIT_set_config_appname：初始化、分配或创建对象并建立所需关联；调用 strdup、free，根据条件分支处理，读写参数对象字段，返回处理结果。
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
