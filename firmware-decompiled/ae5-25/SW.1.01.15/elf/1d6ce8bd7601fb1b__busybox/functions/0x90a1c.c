// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d0ac，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00090a1c
// 地址：0x90a1c
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_00090a1c(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *local_14;

  local_14 = param_2;
  do {
    pcVar3 = param_1;
    cVar1 = *local_14;
    if (cVar1 == '\\') {
      local_14 = local_14 + 1;
      cVar2 = FUN_0001d0ac(&local_14);
    }
    else {
      cVar2 = cVar1;
      local_14 = local_14 + 1;
    }
    *pcVar3 = cVar2;
    param_1 = pcVar3 + 1;
  } while (cVar1 != '\0');
  return pcVar3;
}
