// 功能：等待 larval 算法探测完成：wait_for_completion_killable_timeout 等待 6 秒，被信号中断返回 -EINTR、超时返回 -ETIMEDOUT；有结果时检查算法状态并 crypto_mod_get 取引用，最后 crypto_mod_put 释放 larval 自身引用。
// 名称：crypto_larval_wait
// 地址：0xc0505088
// 组件：Linux
// 反编译器：Ghidra 12.2

int crypto_larval_wait(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = wait_for_completion_killable_timeout(param_1 + 0x104,6000,param_3,param_4,param_4);
  if (iVar1 < 0) {
    iVar1 = -4;
  }
  else if (iVar1 == 0) {
    iVar1 = -0x6e;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x100);
    if (iVar1 == 0) {
      iVar1 = -2;
    }
    else if (((*(char *)(param_1 + 0x68) != '\0') && (-1 < *(int *)(iVar1 + 0x10) << 0x15)) ||
            (iVar2 = crypto_mod_get(iVar1), iVar2 == 0)) {
      iVar1 = -0xb;
    }
  }
  crypto_mod_put(param_1);
  return iVar1;
}
