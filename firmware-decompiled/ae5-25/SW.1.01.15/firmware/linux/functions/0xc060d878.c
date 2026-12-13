// 功能：读取 next_entry_by_uid。
// 名称：get_next_entry_by_uid
// 地址：0xc060d878
// 组件：Linux
// 反编译器：Ghidra 12.2

uint get_next_entry_by_uid(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  ushort *puVar2;
  undefined1 auStack_38 [40];

  uVar1 = *(uint *)(param_1 + 0x48);
  if (param_2 != uVar1) {
    do {
      puVar2 = (ushort *)get_entry_header(param_1,param_2,auStack_38);
      uVar1 = param_2;
      if (param_3 == *(int *)(puVar2 + 0x10)) break;
      param_2 = (uint)*puVar2 + param_2 + 0x28 & *(int *)(param_1 + 0x50) - 1U;
      uVar1 = param_2;
    } while (*(uint *)(param_1 + 0x48) != param_2);
  }
  return uVar1;
}
