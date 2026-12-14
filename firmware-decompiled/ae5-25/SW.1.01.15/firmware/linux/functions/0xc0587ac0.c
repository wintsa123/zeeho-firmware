// 功能：注销 attribute container：确认其 class device 链表为空后从全局链表摘除，否则返回 -EBUSY。
// 名称：attribute_container_unregister
// 地址：0xc0587ac0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 attribute_container_unregister(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  mutex_lock(&DAT_c08218bc);
  if (param_1 + 2 == (int *)param_1[2]) {
    piVar2 = (int *)param_1[1];
    uVar3 = 0;
    iVar1 = *param_1;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *param_1 = 0x100;
    param_1[1] = 0x200;
  }
  else {
    uVar3 = 0xfffffff0;
  }
  mutex_unlock(&DAT_c08218bc);
  return uVar3;
}
