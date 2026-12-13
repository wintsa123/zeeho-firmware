// 功能：读取 super_thawed。
// 名称：get_super_thawed
// 地址：0xc04943b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int get_super_thawed(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_24 [20];

  if (param_1 != 0) {
    iVar1 = get_super_part_0(param_1);
    while (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x168) == 0) {
        return iVar1;
      }
      up_read(iVar1 + 0x44);
      if (*(int *)(iVar1 + 0x168) != 0) {
        init_wait_entry(auStack_24,0);
        while (prepare_to_wait_event(iVar1 + 0x16c,auStack_24,2), *(int *)(iVar1 + 0x168) != 0) {
          schedule();
        }
        finish_wait(iVar1 + 0x16c,auStack_24);
      }
      iVar2 = *(int *)(iVar1 + 0x50) + -1;
      *(int *)(iVar1 + 0x50) = iVar2;
      if (iVar2 == 0) {
        __put_super_part_0(iVar1);
      }
      iVar1 = get_super_part_0(param_1);
    }
  }
  return 0;
}
