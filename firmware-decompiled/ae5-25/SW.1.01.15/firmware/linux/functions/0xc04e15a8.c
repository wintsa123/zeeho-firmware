// 功能：判断当前进程是否被允许访问 FUSE 挂载：比较当前凭据的多个 uid 字段与连接 user_id、多个 gid 字段与 group_id，全部一致时返回 true。
// 名称：fuse_allow_current_process.part.0
// 地址：0xc04e15a8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool fuse_allow_current_process_part_0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uStack00000000;

  iVar2 = *(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x308);
  iVar1 = *(int *)(iVar2 + 0x14);
  if ((((iVar1 == *(int *)(param_1 + 0x10)) && (iVar1 == *(int *)(iVar2 + 0xc))) &&
      (iVar1 == *(int *)(iVar2 + 4))) &&
     ((iVar1 = *(int *)(iVar2 + 0x18), iVar1 == *(int *)(param_1 + 0x14) &&
      (iVar1 == *(int *)(iVar2 + 0x10))))) {
    return *(int *)(iVar2 + 8) == iVar1;
  }
  return false;
}
