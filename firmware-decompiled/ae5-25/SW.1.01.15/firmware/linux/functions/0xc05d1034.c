// 功能：将配置的 OS 描述符项链接到复合设备：持锁校验该 config_item 在 gadget 的配置链表中且 os_desc 槽位为空，成功则记录指针，已被占用返回 -EBUSY。
// 名称：os_desc_link
// 地址：0xc05d1034
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d103a) */
/* WARNING: Removing unreachable block (ram,0xc05d104a) */

undefined4 os_desc_link(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;

  mutex_lock(param_1 + 0x50);
  param_2 = param_2 + 0xa8;
  for (piVar1 = *(int **)(param_1 + 0x14c); (int *)(param_1 + 0x14c) != piVar1;
      piVar1 = (int *)*piVar1) {
    if (piVar1 + -8 == (int *)param_2) goto LAB_c05d1074;
  }
  if (piVar1 + -8 == (int *)param_2) {
LAB_c05d1074:
    if (*(int *)(param_1 + 0x134) == 0) {
      *(int *)(param_1 + 0x134) = param_2;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffff0;
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  mutex_unlock(param_1 + 0x50);
  return uVar2;
}
