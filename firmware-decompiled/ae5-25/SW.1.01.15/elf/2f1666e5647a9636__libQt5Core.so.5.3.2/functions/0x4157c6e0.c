// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、qBadAlloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4157c6e0
// 地址：0x4157c6e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4157c6e0(undefined4 *param_1,size_t param_2)

{
  void *pvVar1;
  undefined4 uVar2;

  param_1[1] = param_2;
  if ((int)param_2 < 0x1001) {
    param_1[2] = param_1 + 4;
    uVar2 = 0x1000;
  }
  else {
    pvVar1 = malloc(param_2);
    param_1[2] = pvVar1;
    if (pvVar1 == (void *)0x0) {
      qBadAlloc();
    }
    uVar2 = param_1[1];
  }
  *param_1 = uVar2;
  return param_1;
}
