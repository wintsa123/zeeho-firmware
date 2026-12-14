// 功能：用于 /proc/key-users 的 seq 迭代 next 函数：通过 rb_next 在 key_user_tree 上取下一个节点并更新位置索引，返回与当前 pos 的关系。
// 名称：proc_key_users_next
// 地址：0xc05038b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_key_users_next(undefined4 param_1,int param_2,uint *param_3)

{
  uint uVar1;

  uVar1 = *param_3;
  *param_3 = uVar1 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar1);
  do {
    param_2 = rb_next(param_2);
    if (param_2 == 0) {
      return 0;
    }
  } while (*(int *)(param_2 + 0x24) == -1);
  return param_2;
}
