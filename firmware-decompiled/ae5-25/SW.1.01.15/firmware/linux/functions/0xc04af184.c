// 功能：生成命名空间显示名：调用 ns_ops->get(param_3) 取得 ns，失败返回 -ENOENT；成功用 snprintf 输出 "%s:[%u]"(类型名+ns->inum，inum 取 offset+8)，再调 ns_ops->put 释放引用，返回字符串长度。
// 名称：ns_get_name
// 地址：0xc04af184
// 组件：Linux
// 反编译器：Ghidra 12.2

int ns_get_name(char *param_1,size_t param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = (*(code *)param_4[2])(param_3);
  if (iVar1 == 0) {
    iVar2 = -2;
  }
  else {
    iVar2 = snprintf(param_1,param_2,"%s:[%u]",(char *)*param_4,*(uint *)(iVar1 + 8));
    (*(code *)param_4[3])(iVar1);
  }
  return iVar2;
}
