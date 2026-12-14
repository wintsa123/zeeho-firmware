// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_4202dd18
// 地址：0x4202dd18
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202dd18(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;

  pcVar2 = (char *)*param_1;
  if (pcVar2 != pcVar2 + param_1[1]) {
    pcVar1 = param_2;
    pcVar4 = pcVar2;
    do {
      param_2 = pcVar1 + 1;
      if (*pcVar1 == '\0') {
        return false;
      }
      pcVar3 = pcVar4 + 1;
      if (*pcVar4 != *pcVar1) {
        return false;
      }
      pcVar1 = param_2;
      pcVar4 = pcVar3;
    } while (pcVar2 + param_1[1] != pcVar3);
  }
  return *param_2 == '\0';
}
