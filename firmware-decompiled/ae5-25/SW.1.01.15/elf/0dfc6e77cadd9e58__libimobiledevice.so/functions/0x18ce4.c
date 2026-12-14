// 功能：实现 string_build_path：处理相关业务逻辑；调用 strlen、malloc、strcpy、strcat，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：string_build_path
// 地址：0x18ce4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

char * string_build_path(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char *pcVar2;
  size_t sVar3;
  undefined4 *local_24;
  undefined4 local_8;
  undefined4 uStack_4;

  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    local_8 = param_3;
    uStack_4 = param_4;
    sVar1 = strlen(param_1);
    sVar1 = sVar1 + 1;
    pcVar2 = param_2;
    local_24 = &local_8;
    while (pcVar2 != (char *)0x0) {
      sVar3 = strlen(pcVar2);
      sVar1 = sVar1 + 1 + sVar3;
      pcVar2 = (char *)*local_24;
      local_24 = local_24 + 1;
    }
    pcVar2 = malloc(sVar1);
    strcpy(pcVar2,param_1);
    local_24 = &local_8;
    while (param_2 != (char *)0x0) {
      strcat(pcVar2,"/");
      strcat(pcVar2,param_2);
      param_2 = (char *)*local_24;
      local_24 = local_24 + 1;
    }
  }
  return pcVar2;
}
