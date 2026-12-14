// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00050654、memcpy、CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00035968
// 地址：0x35968
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_00035968(uint *param_1,void *param_2,uint param_3,int param_4,uint param_5,int param_6,
                 uint param_7)

{
  uint uVar1;
  void *__src;

  uVar1 = FUN_00050654(*param_1,param_1[1]);
  if (uVar1 < param_5) {
    param_5 = param_5 - uVar1;
    __src = (void *)(param_4 + uVar1);
  }
  else {
    if (param_7 <= uVar1 - param_5) {
      return 0;
    }
    __src = (void *)(param_6 + (uVar1 - param_5));
    param_5 = (param_5 + param_7) - uVar1;
  }
  if (param_5 <= param_3) {
    param_3 = param_5;
  }
  memcpy(param_2,__src,param_3);
  uVar1 = *param_1;
  *param_1 = uVar1 + param_3;
  param_1[1] = param_1[1] + (uint)CARRY4(uVar1,param_3);
  return param_3;
}
