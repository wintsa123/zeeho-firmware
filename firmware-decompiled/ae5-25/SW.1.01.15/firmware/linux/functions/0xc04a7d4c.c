// 功能：功能未能确认。
// 名称：mnt_may_suid
// 地址：0xc04a7d4c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool mnt_may_suid(int param_1)

{
  undefined1 uStack00000000;

  if (*(int *)(param_1 + 8) << 0x1f < 0) {
    return false;
  }
  return *(int *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x334) + 0xc) ==
         *(int *)(param_1 + 100);
}
