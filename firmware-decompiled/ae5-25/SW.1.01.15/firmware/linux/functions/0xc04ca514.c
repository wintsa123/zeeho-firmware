// 功能：sysctl dentry 名称比较回调：比较 dentry 名长度与 memcmp 内容；无 inode、无 sysctl 表头（inode-0x18）、名称不等或表头处于变更状态时返回 true 表示不同；否则从表头 +0x1c 取表项回调表，若回调为空判为相等，否则调用其函数检查表项并返回结果是否为 0。
// 名称：proc_sys_compare
// 地址：0xc04ca514
// 组件：Linux
// 反编译器：Ghidra 12.2

bool proc_sys_compare(int param_1,size_t param_2,void *param_3,int param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x28);
  if ((((iVar3 == 0) || (*(size_t *)(param_4 + 4) != param_2)) ||
      (iVar1 = memcmp(*(void **)(param_4 + 8),param_3,*(size_t *)(param_4 + 4)), iVar1 != 0)) ||
     (iVar3 = *(int *)(iVar3 + -0x18), iVar3 == 0)) {
    return true;
  }
  if (*(int *)(iVar3 + 0x10) != 0) {
    return true;
  }
  pcVar2 = (code *)**(undefined4 **)(iVar3 + 0x1c);
  if (pcVar2 == (code *)0x0) {
    return false;
  }
  iVar3 = (*pcVar2)(*(undefined4 **)(iVar3 + 0x1c));
  return iVar3 == 0;
}
