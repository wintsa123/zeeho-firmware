// 功能：实现 xmlStrsub：处理相关业务逻辑；调用 xmlStrndup，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlStrsub
// 地址：0x6f732
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlStrsub(char *param_1,int param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;

  if (((param_1 != (char *)0x0) && (-1 < param_2)) && (-1 < param_3)) {
    pcVar1 = param_1 + param_2;
    for (; pcVar1 != param_1; param_1 = param_1 + 1) {
      if (*param_1 == '\0') {
        return 0;
      }
    }
    if (*param_1 != '\0') {
      uVar2 = xmlStrndup(pcVar1,param_3);
      return uVar2;
    }
  }
  return 0;
}
