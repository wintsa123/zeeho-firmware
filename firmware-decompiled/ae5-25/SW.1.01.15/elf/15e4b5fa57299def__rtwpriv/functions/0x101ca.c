// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000101a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000101ca
// 地址：0x101ca
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_000101ca(char *param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;

  pcVar2 = (char *)FUN_000101a8(param_3);
  if (pcVar2 != (char *)0x0) {
    do {
      pcVar3 = pcVar2;
      cVar1 = *param_1;
      *pcVar3 = cVar1;
      pcVar2 = pcVar3 + 1;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = pcVar3;
    }
  }
  return;
}
