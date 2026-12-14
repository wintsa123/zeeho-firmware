// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001e9810
// 地址：0x1e9810
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e9810(void *param_1,uint param_2,void *param_3,uint param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;

  if (0 < param_5) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      memcpy(param_1,param_3,param_8 << 1);
      param_3 = (void *)((int)param_3 + (param_4 & 0xfffffffe));
      param_1 = (void *)((int)param_1 + (param_2 & 0xfffffffe));
    } while (param_5 != iVar1);
  }
  return;
}
