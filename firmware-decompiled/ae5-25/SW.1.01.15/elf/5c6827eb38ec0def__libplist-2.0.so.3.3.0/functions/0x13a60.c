// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp、FUN_00013a40，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013a60
// 地址：0x13a60
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_00013a60(undefined4 *param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;

  pcVar2 = (char *)*param_1;
  pcVar3 = (char *)param_1[1];
  if (pcVar2 < pcVar3 + -param_3) {
    while (iVar1 = strncmp(pcVar2,param_2,param_3), iVar1 != 0) {
      if ((param_4 == 0) || (*pcVar2 != '\"')) {
        pcVar2 = (char *)*param_1;
      }
      else {
        *param_1 = pcVar2 + 1;
        FUN_00013a40(param_1);
        pcVar2 = (char *)*param_1;
        pcVar3 = (char *)param_1[1];
        if (pcVar3 <= pcVar2) {
          return;
        }
        if (*pcVar2 != '\"') {
          return;
        }
      }
      pcVar2 = pcVar2 + 1;
      *param_1 = pcVar2;
      if (pcVar3 + -param_3 <= pcVar2) {
        return;
      }
    }
  }
  return;
}
