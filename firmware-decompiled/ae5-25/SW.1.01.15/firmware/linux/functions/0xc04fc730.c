// 功能：smart wakeup 的归零检查：遍历 pending 队列或全部信号量，对 semval 变为 0 的信号量调用 wake_const_ops 尝试唤醒满足零值条件的等待进程。
// 名称：do_smart_wakeup_zero
// 地址：0xc04fc730
// 组件：Linux
// 反编译器：Ghidra 12.2

uint do_smart_wakeup_zero(int param_1,ushort *param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;

  if (param_2 == (ushort *)0x0) {
    iVar4 = *(int *)(param_1 + 0x48);
    if (iVar4 < 1) {
      return 0;
    }
    bVar2 = false;
    iVar6 = 0;
    uVar7 = 0;
    uVar8 = param_4;
    do {
      if (*(int *)(*(int *)(param_1 + 0x2c) + iVar6 * 0x1c) == 0) {
        uVar3 = wake_const_ops(param_1,iVar6,param_4,0,uVar8);
        iVar4 = *(int *)(param_1 + 0x48);
        bVar2 = true;
        uVar7 = uVar7 | uVar3;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
  else {
    if (param_3 < 1) {
      return 0;
    }
    puVar5 = param_2 + param_3 * 3;
    bVar2 = false;
    uVar7 = 0;
    uVar8 = param_4;
    do {
      while( true ) {
        uVar1 = *param_2;
        param_2 = param_2 + 3;
        iVar4 = (uint)uVar1 * 0x1c;
        if (*(int *)(*(int *)(param_1 + 0x2c) + iVar4) != 0) break;
        uVar3 = wake_const_ops(param_1,(uint)uVar1,param_4,iVar4,uVar8);
        bVar2 = true;
        uVar7 = uVar7 | uVar3;
        if (puVar5 == param_2) goto LAB_c04fc778;
      }
    } while (puVar5 != param_2);
  }
LAB_c04fc778:
  if (bVar2) {
    uVar3 = wake_const_ops(param_1,0xffffffff,param_4);
    uVar7 = uVar7 | uVar3;
  }
  return uVar7;
}
