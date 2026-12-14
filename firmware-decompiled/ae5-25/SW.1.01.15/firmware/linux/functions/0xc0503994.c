// 功能：用于 /proc/key-users 的 seq start 函数：从 key_user_tree 的 rb_first 开始，调用 rb_next 找到 uid 不小于 *pos 的首个 key_user 节点返回。
// 名称：proc_key_users_start
// 地址：0xc0503994
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_key_users_start(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar2 = *param_2;
  iVar3 = param_2[1];
  iVar1 = rb_first(&DAT_c0845db0);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x24) != -1) break;
    iVar1 = rb_next();
  }
  do {
    if (iVar3 < (int)(uint)(iVar2 == 0)) {
      return iVar1;
    }
    bVar4 = iVar2 != 0;
    iVar2 = iVar2 + -1;
    iVar3 = iVar3 + -1 + (uint)bVar4;
    do {
      iVar1 = rb_next();
      if (iVar1 == 0) {
        return 0;
      }
    } while (*(int *)(iVar1 + 0x24) == -1);
  } while( true );
}
