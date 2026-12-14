// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 operator_new__、memcpy、operator_delete__，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001d3f1a
// 地址：0x1d3f1a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d3f1a(int *param_1,int param_2)

{
  void *__dest;

  if (param_1[6] < param_2) {
    __dest = operator_new__(param_2 << 1);
    memcpy(__dest,(void *)*param_1,param_1[7]);
    if (((int *)*param_1 != param_1 + 1) && (*param_1 != 0)) {
      operator_delete__((void *)*param_1);
    }
    *param_1 = (int)__dest;
    param_1[6] = param_2 << 1;
  }
  return;
}
