// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、android::String8::append，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011e10
// 地址：0x11e10
// 组件：service
// 反编译器：Ghidra 12.2

String8 * FUN_00011e10(String8 *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  android::String8::String8(param_1);
  while( true ) {
    if (*param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)(*param_2 + -0xc);
    }
    if ((uVar1 >> 1) - 1 <= uVar2) break;
    android::String8::append((char *)param_1);
    uVar2 = uVar2 + 1;
  }
  return param_1;
}
