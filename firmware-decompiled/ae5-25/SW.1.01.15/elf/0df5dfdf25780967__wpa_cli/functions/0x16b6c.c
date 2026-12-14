// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、strlen、FUN_0001640a、FUN_00016adc、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00016b6c
// 地址：0x16b6c
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_00016b6c(undefined4 param_1,char *param_2,int param_3)

{
  char *pcVar1;
  size_t sVar2;
  void *__ptr;
  undefined4 uVar3;

  pcVar1 = strchr(param_2,param_3);
  if (pcVar1 == (char *)0x0) {
    sVar2 = strlen(param_2);
    pcVar1 = param_2 + sVar2;
  }
  __ptr = (void *)FUN_0001640a(param_2,(int)pcVar1 - (int)param_2);
  if (__ptr == (void *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_00016adc(param_1,__ptr);
    free(__ptr);
  }
  return uVar3;
}
