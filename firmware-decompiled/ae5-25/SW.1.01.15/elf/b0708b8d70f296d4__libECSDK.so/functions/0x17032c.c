// 功能：实现 ecQueue_elements：处理相关业务逻辑；调用 ecQueue_lock、ecQueue_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ecQueue_elements
// 地址：0x17032c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ecQueue_elements(int param_1)

{
  undefined4 uVar1;

  ecQueue_lock();
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
    ecQueue_unlock(param_1);
  }
  return uVar1;
}
