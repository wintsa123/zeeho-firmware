// 功能：功能未能确认。
// 名称：dm_acl_find_with_connectable_advertising
// 地址：0x26487c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002648bc) */

void dm_acl_find_with_connectable_advertising(void)

{
  int *piVar1;
  ushort uVar2;

  for (piVar1 = (int *)p_acl_list;
      (piVar1 != (int *)0x0 &&
      ((*(char *)(piVar1 + 6) == '\x03' ||
       ((uVar2 = *(ushort *)((int)piVar1 + 0x1a) & 0x18, uVar2 != 0x10 && (uVar2 != 0x18))))));
      piVar1 = (int *)*piVar1) {
  }
  return;
}
