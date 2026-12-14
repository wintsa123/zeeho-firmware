// 功能：实现 ecUtil_split：复制、移动或整理数据；调用 strtok，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ecUtil_split
// 地址：0x170750
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ecUtil_split(char *param_1,char *param_2,undefined4 *param_3,int *param_4)

{
  char *pcVar1;
  int iVar2;

  if (param_1 == (char *)0x0) {
    return;
  }
  if ((*param_1 == '\0' || param_2 == (char *)0x0) || (*param_2 == '\0')) {
    return;
  }
  pcVar1 = strtok(param_1,param_2);
  iVar2 = 0;
  if (pcVar1 == (char *)0x0) {
    iVar2 = 0;
  }
  else {
    do {
      *param_3 = pcVar1;
      iVar2 = iVar2 + 1;
      pcVar1 = strtok((char *)0x0,param_2);
      param_3 = param_3 + 1;
    } while (pcVar1 != (char *)0x0);
  }
  *param_4 = iVar2;
  return;
}
