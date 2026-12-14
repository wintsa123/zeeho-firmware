// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_0002e650、FUN_0002e520，操作全局量 LAB_0002e760、LAB_0002e7b8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e6f0
// 地址：0x2e6f0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002e6f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,char param_5,
                 uint param_6,char *param_7)

{
  size_t sVar1;
  undefined4 uVar2;
  bool bVar3;

  sVar1 = strlen(param_7);
  bVar3 = 0xfffffffe < param_6;
  if (param_6 != 0xffffffff) {
    bVar3 = param_6 <= sVar1;
  }
  if (bVar3) goto LAB_0002e760;
  if (param_4 == 0) {
    if (param_5 == '\0') {
      FUN_0002e650(param_1,param_2,param_3,param_7,sVar1);
      FUN_0002e520(param_1,param_2,param_3,0x20);
      return;
    }
    FUN_0002e520(param_1,param_2,param_3,0x20,param_6 - sVar1);
    goto LAB_0002e760;
  }
  if (*param_7 == '-') {
    uVar2 = 1;
LAB_0002e7b8:
    FUN_0002e650(param_1,param_2,param_3,param_7,uVar2);
  }
  else if ((*param_7 == '0') && (param_7[1] == 'x')) {
    uVar2 = 2;
    goto LAB_0002e7b8;
  }
  FUN_0002e520(param_1,param_2,param_3,0x30,param_6 - sVar1);
  if (*param_7 == '-') {
    param_7 = param_7 + 1;
  }
  else if ((*param_7 == '0') && (param_7[1] == 'x')) {
    param_7 = param_7 + 2;
  }
LAB_0002e760:
  FUN_0002e650(param_1,param_2,param_3,param_7);
  return;
}
