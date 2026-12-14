// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、iconv，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000111f4
// 地址：0x111f4
// 组件：trietool-0.2
// 反编译器：Ghidra 12.2

void FUN_000111f4(iconv_t param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *local_20;
  char *local_1c;
  size_t local_18 [2];

  local_20 = param_2;
  local_1c = param_3;
  local_18[0] = strlen(param_2);
  local_18[1] = 0x400;
  iconv(param_1,&local_20,local_18,&local_1c,local_18 + 1);
  iVar1 = 0;
  pcVar2 = param_3;
  do {
    pcVar3 = pcVar2 + 3;
    pcVar2 = pcVar2 + 4;
    if (local_1c <= pcVar3) {
      param_3 = param_3 + iVar1 * 4;
      param_3[0] = '\0';
      param_3[1] = '\0';
      param_3[2] = '\0';
      param_3[3] = '\0';
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x100);
  return;
}
