// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::VectorImpl::clear、android::String8::clear，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ef6a
// 地址：0x1ef6a
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001ef6a(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 8) = *param_2;
  *(undefined4 *)(param_1 + 0xc) = param_2[1];
  *(undefined4 *)(param_1 + 0x10) = param_2[2];
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  if (*(int *)(param_1 + 0x2c) << 0x1b < 0) {
    android::VectorImpl::clear();
    android::VectorImpl::clear();
  }
  if (*(int *)(param_1 + 0x2c) << 0x1f < 0) {
    *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
    android::String8::clear();
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
    android::String8::clear();
    return;
  }
  return;
}
