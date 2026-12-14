// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，返回处理结果。
// 名称：FUN_0006b618
// 地址：0x6b618
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0006b618(undefined4 *param_1,void *param_2,int param_3)

{
  if (param_2 == (void *)0x0) {
    return 0xffffffff;
  }
  if (param_1[1] == param_3) {
    memcpy((void *)*param_1,param_2,param_1[1] << 2);
    return 0;
  }
  return 0xffffffff;
}
