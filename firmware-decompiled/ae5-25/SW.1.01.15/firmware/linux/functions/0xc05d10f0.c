// 功能：释放 gadget_config_name configfs 对象：kfree 配置名称字符串，摘除链表节点并释放结构体。
// 名称：gadget_config_name_attr_release
// 地址：0xc05d10f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d10f6) */

void gadget_config_name_attr_release
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  kfree(*(undefined4 *)(param_1 + -4));
  iVar1 = *(int *)(param_1 + 0x50);
  piVar2 = *(int **)(param_1 + 0x54);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 0x50) = 0x100;
  *(undefined4 *)(param_1 + 0x54) = 0x200;
  kfree(param_1 + -0x14,0x200,iVar1,param_4);
  return;
}
