// 功能：实现 rtnl_act_remove：清理、释放相关资源或注销对象；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff4。
// 名称：rtnl_act_remove
// 地址：0x27194
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_act_remove(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    do {
      if (param_2 == iVar1) {
        *param_1 = *(int *)(param_2 + 0xd0);
        *(undefined4 *)(param_2 + 0xd0) = 0;
        return 0;
      }
      param_1 = (int *)(iVar1 + 0xd0);
      iVar1 = *(int *)(iVar1 + 0xd0);
    } while (iVar1 != 0);
  }
  return 0xfffffff4;
}
