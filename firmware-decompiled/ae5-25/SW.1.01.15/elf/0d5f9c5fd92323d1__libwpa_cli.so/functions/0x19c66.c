// 功能：实现 hexstr2bin：处理相关业务逻辑；调用 hex2byte，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：hexstr2bin
// 地址：0x19c66
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 hexstr2bin(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;

  puVar2 = param_2;
  while( true ) {
    if (puVar2 == param_2 + param_3) {
      return 0;
    }
    iVar1 = hex2byte(param_1);
    if (iVar1 < 0) break;
    param_1 = param_1 + 2;
    *puVar2 = (char)iVar1;
    puVar2 = puVar2 + 1;
  }
  return 0xffffffff;
}
