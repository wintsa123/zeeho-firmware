// 功能：devcgroup_online 回调：互斥锁下若父 css 为空把 behavior 置 1，否则调用 dev_exceptions_copy 复制父级异常规则并继承 behavior，失败返回错误。
// 名称：devcgroup_online
// 地址：0xc050496c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc050497a) */
/* WARNING: Removing unreachable block (ram,0xc0504986) */

int devcgroup_online(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x24);
  mutex_lock(&DAT_c081aab8);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x70) = 1;
    mutex_unlock(&DAT_c081aab8);
    return 0;
  }
  iVar1 = dev_exceptions_copy(param_1 + 0x68,iVar2 + 0x68);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar2 + 0x70);
  }
  mutex_unlock(&DAT_c081aab8);
  return iVar1;
}
