// 功能：注销 tcf 动作模块：在全局动作 ops 链表中查找目标项，找到后摘链并写入毒化指针，随后调用 unregister_pernet_subsys 反注册子系统，返回 0；未找到返回 -ENOENT。
// 名称：tcf_unregister_action
// 地址：0xc06414c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcf_unregister_action(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = DAT_c082f8f4;
  if ((int **)DAT_c082f8f4 != &DAT_c082f8f4) {
    do {
      if (piVar2 == param_1) {
        piVar2 = (int *)param_1[1];
        iVar1 = *param_1;
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        *param_1 = 0x100;
        param_1[1] = 0x200;
        unregister_pernet_subsys(param_2);
        return 0;
      }
      piVar2 = (int *)*piVar2;
    } while ((int **)piVar2 != &DAT_c082f8f4);
  }
  return 0xfffffffe;
}
