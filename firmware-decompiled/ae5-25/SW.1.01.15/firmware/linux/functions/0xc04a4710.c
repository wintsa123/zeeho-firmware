// 功能：重置 files_struct。
// 名称：reset_files_struct
// 地址：0xc04a4710
// 组件：Linux
// 反编译器：Ghidra 12.2

void reset_files_struct(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uStack00000000;

  iVar2 = *(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc);
  uVar1 = *(undefined4 *)(iVar2 + 0x330);
  *(undefined4 *)(iVar2 + 0x330) = param_1;
  put_files_struct(uVar1);
  return;
}
