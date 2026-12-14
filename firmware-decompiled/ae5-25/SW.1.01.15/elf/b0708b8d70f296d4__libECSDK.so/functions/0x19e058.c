// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0019e058
// 地址：0x19e058
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t FUN_0019e058(uint *param_1,void *param_2,uint param_3,int param_4,uint param_5,char *param_6)

{
  size_t sVar1;
  uint uVar2;

  uVar2 = *param_1;
  if (uVar2 < param_5) {
    param_5 = param_5 - uVar2;
    param_6 = (char *)(param_4 + uVar2);
  }
  else {
    uVar2 = uVar2 - param_5;
    sVar1 = strlen(param_6);
    if (sVar1 <= uVar2) {
      return 0;
    }
    param_5 = sVar1 - uVar2;
    param_6 = param_6 + uVar2;
  }
  if (param_3 <= param_5) {
    param_5 = param_3;
  }
  memcpy(param_2,param_6,param_5);
  *param_1 = *param_1 + param_5;
  return param_5;
}
