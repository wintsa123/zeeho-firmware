// 功能：移除配置并解绑其函数：遍历配置函数链表逐个调用 unbind 回调并摘链，再摘除配置自身节点并调用配置级 unbind 回调。
// 名称：remove_config.constprop.0
// 地址：0xc05cf63c
// 组件：Linux
// 反编译器：Ghidra 12.2

void remove_config_constprop_0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  while (param_1 + 0x28 != *(int *)(param_1 + 0x28)) {
    piVar3 = *(int **)(param_1 + 0x28);
    iVar1 = *piVar3;
    piVar2 = (int *)piVar3[1];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *piVar3 = 0x100;
    piVar3[1] = 0x200;
    if ((code *)piVar3[-0xc] != (code *)0x0) {
      (*(code *)piVar3[-0xc])(param_1,piVar3 + -0x16);
    }
  }
  piVar3 = *(int **)(param_1 + 0x24);
  iVar1 = *(int *)(param_1 + 0x20);
  *(int **)(iVar1 + 4) = piVar3;
  *piVar3 = iVar1;
  *(undefined4 *)(param_1 + 0x20) = 0x100;
  *(undefined4 *)(param_1 + 0x24) = 0x200;
  if (*(code **)(param_1 + 0xc) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc05cf688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0xc))(param_1);
  return;
}
