// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_00109cf0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00109d54
// 地址：0x109d54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * FUN_00109d54(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char *pcVar2;
  int *extraout_r3;
  int *piVar3;

  piVar3 = param_1 + 2;
  pcVar2 = (char *)0xffffffff;
  *param_1 = (int)piVar3;
  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    pcVar2 = param_2 + sVar1;
    piVar3 = extraout_r3;
  }
  FUN_00109cf0(param_1,param_2,pcVar2,piVar3,param_4);
  return param_1;
}
