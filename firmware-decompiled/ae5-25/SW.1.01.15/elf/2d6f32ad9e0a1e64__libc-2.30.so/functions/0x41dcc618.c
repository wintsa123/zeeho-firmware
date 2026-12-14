// 功能：实现 argz_extract：查询、读取或获取所需数据；调用 strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：argz_extract
// 地址：0x41dcc618
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void argz_extract(char *param_1,int param_2,undefined4 *param_3)

{
  size_t sVar1;
  undefined4 *puVar2;

  if (param_2 != 0) {
    puVar2 = param_3;
    do {
      sVar1 = strlen(param_1);
      param_3 = puVar2 + 1;
      *puVar2 = param_1;
      param_2 = param_2 + ~sVar1;
      param_1 = param_1 + sVar1 + 1;
      puVar2 = param_3;
    } while (param_2 != 0);
  }
  *param_3 = 0;
  return;
}
