// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011e7c
// 地址：0x11e7c
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_00011e7c(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  uint unaff_r4;
  uint uVar2;

  if (0x1000 < param_2) {
    unaff_r4 = param_2 + 0xfff & 0xfffff00f;
  }
  if (param_2 < 0x1001) {
    uVar2 = 0x1000;
  }
  else {
    uVar2 = unaff_r4 & 0xfffffff0;
  }
  pvVar1 = realloc((void *)*param_1,param_1[2] + uVar2);
  param_1[2] = uVar2 + param_1[2];
  *param_1 = pvVar1;
  return;
}
