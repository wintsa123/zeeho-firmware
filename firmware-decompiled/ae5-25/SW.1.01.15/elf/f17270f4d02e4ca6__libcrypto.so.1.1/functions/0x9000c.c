// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、memcpy，根据条件分支处理，返回处理结果。
// 名称：FUN_0009000c
// 地址：0x9000c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009000c(void *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 < (int)param_2[1]) {
    uVar1 = 0;
  }
  else {
    memset(param_1,0,param_3 << 2);
    uVar1 = 1;
    if ((void *)*param_2 != (void *)0x0) {
      memcpy(param_1,(void *)*param_2,param_2[1] << 2);
      return 1;
    }
  }
  return uVar1;
}
