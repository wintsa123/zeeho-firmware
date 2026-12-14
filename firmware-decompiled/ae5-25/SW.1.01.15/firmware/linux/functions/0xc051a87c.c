// 功能：释放一个 legacy 请求槽位：按是否同步和读写方向递减队列在途请求计数及空闲计数，并调用 __freed_request 调整拥塞与唤醒等待者。
// 名称：freed_request
// 地址：0xc051a87c
// 组件：Linux
// 反编译器：Ghidra 12.2

void freed_request(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *param_1;
  if (param_2 == 0) {
    iVar1 = 1;
    iVar2 = 0;
  }
  else if ((param_3 & 8) == 0) {
    iVar1 = 0;
    iVar2 = 1;
  }
  else {
    iVar1 = 1;
    iVar2 = 0;
  }
  iVar4 = iVar3 + iVar1 * 4;
  *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + -1;
  param_1[iVar1 + 2] = param_1[iVar1 + 2] + -1;
  if ((int)(param_3 << 0xd) < 0) {
    *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + -1;
  }
  __freed_request(param_1);
  if (param_1[iVar2 + 4] == 0) {
    return;
  }
  __freed_request(param_1,iVar2);
  return;
}
