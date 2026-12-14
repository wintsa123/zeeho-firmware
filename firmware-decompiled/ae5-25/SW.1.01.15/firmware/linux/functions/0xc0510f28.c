// 功能：DRBG 设置熵源：在 drbg_mutex 下保存熵源函数与数据到上下文 +0xb8/+0xbc，并初始化熵源链表头为自环。
// 名称：drbg_kcapi_set_entropy
// 地址：0xc0510f28
// 组件：Linux
// 反编译器：Ghidra 12.2

void drbg_kcapi_set_entropy(int param_1,undefined4 param_2,undefined4 param_3)

{
  mutex_lock(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0xb8) = param_2;
  *(undefined4 *)(param_1 + 0xbc) = param_3;
  *(int *)(param_1 + 0xc0) = param_1 + 0xc0;
  *(int *)(param_1 + 0xc4) = param_1 + 0xc0;
  mutex_unlock(param_1 + 0x40);
  return;
}
