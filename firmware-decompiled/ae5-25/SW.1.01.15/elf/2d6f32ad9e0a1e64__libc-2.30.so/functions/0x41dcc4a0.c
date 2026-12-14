// 功能：实现 argz_count：检查条件或比较数据并返回判断结果；调用 strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：argz_count
// 地址：0x41dcc4a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int argz_count(char *param_1,int param_2)

{
  size_t sVar1;
  int iVar2;

  if (param_2 == 0) {
    return 0;
  }
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    sVar1 = strlen(param_1);
    param_2 = param_2 + ~sVar1;
    param_1 = param_1 + sVar1 + 1;
  } while (param_2 != 0);
  return iVar2;
}
