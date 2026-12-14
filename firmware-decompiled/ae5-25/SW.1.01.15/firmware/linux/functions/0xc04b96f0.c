// 功能：判断 inotify 新事件能否与已有事件合并：旧事件带 0x8000 标志时不合；掩码、对象指针、name_len 相同且名称一致（name_len 为 0 无需 strcmp）时返回 true，否则 false
// 名称：inotify_merge
// 地址：0xc04b96f0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool inotify_merge(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  if ((*(uint *)(iVar2 + 0xc) & 0x8000) != 0) {
    return false;
  }
  bVar1 = false;
  if ((((*(uint *)(iVar2 + 0xc) == *(uint *)(param_2 + 0xc)) &&
       (*(int *)(iVar2 + 8) == *(int *)(param_2 + 8))) &&
      (*(int *)(iVar2 + 0x18) == *(int *)(param_2 + 0x18))) &&
     (bVar1 = true, *(int *)(iVar2 + 0x18) != 0)) {
    iVar2 = strcmp((char *)(iVar2 + 0x1c),(char *)(param_2 + 0x1c));
    return iVar2 == 0;
  }
  return bVar1;
}
