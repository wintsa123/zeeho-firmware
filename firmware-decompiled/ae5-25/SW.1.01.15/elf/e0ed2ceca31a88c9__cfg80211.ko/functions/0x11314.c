// 功能：实现 cfg80211_destroy_ifaces：清理、释放相关资源或注销对象；调用 rtnl_is_locked、printk、dump_stack、disableIRQinterrupts、kfree，使用字符串 "net/wireless/core.c"，根据条件分支处理，包含循环遍历。
// 名称：cfg80211_destroy_ifaces
// 地址：0x11314
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_destroy_ifaces(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/core.c",0x139);
    dump_stack();
  }
  disableIRQinterrupts();
  piVar2 = (int *)param_1[0x46];
  if (piVar2 != (int *)0x0 && param_1 + 0x46 != piVar2) {
    do {
      piVar3 = (int *)piVar2[1];
      iVar1 = *piVar2;
      iVar4 = piVar2[2];
      *(int **)(iVar1 + 4) = piVar3;
      *piVar3 = iVar1;
      *piVar2 = 0x100;
      piVar2[1] = 0x200;
      kfree();
      enableIRQinterrupts();
      piVar2 = (int *)param_1[0xd8];
      piVar3 = *(int **)param_1[0xd8];
      while (param_1 + 0xd8 != piVar2) {
        if (piVar2[0x31] == iVar4) {
          (**(code **)(*param_1 + 0x10))(param_1 + 0x50);
        }
        piVar2 = piVar3;
        piVar3 = (int *)*piVar3;
      }
      disableIRQinterrupts();
      piVar2 = (int *)param_1[0x46];
    } while (piVar2 != (int *)0x0 && param_1 + 0x46 != piVar2);
  }
  enableIRQinterrupts();
  return;
}
