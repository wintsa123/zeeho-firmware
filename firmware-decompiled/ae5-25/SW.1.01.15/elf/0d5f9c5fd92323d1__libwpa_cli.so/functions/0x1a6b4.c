// 功能：实现 cli_txt_list_get：查询、读取或获取所需数据；调用 strcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：cli_txt_list_get
// 地址：0x1a6b4
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 * cli_txt_list_get(undefined4 *param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)*param_1;
  while( true ) {
    if (puVar2 == param_1) {
      return (undefined4 *)0x0;
    }
    iVar1 = strcmp((char *)puVar2[2],param_2);
    if (iVar1 == 0) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return puVar2;
}
