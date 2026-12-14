// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005c340
// 地址：0x5c340
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005c340(int param_1,int param_2,void *param_3)

{
  undefined4 uVar1;

  uVar1 = 0x202;
  if (param_1 != 0) {
    memcpy(param_3,(void *)(param_2 * 0xa94 + param_1 + 0xd0),0xa94);
    uVar1 = 0;
  }
  return uVar1;
}
