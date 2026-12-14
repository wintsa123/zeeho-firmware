// 功能：逐项持 rtnl_lock 注册旧式钩子数组，任一项失败则调用 nf_unregister_hooks 回滚前项并返回错误码。
// 名称：nf_register_hooks
// 地址：0xc0649e58
// 组件：Linux
// 反编译器：Ghidra 12.2

int nf_register_hooks(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar2 = param_1;
  if (param_2 != 0) {
    do {
      rtnl_lock();
      iVar1 = _nf_register_hook(iVar2);
      iVar2 = iVar2 + 0x20;
      rtnl_unlock();
      if (iVar1 != 0) {
        if (iVar3 == 0) {
          return iVar1;
        }
        nf_unregister_hooks(param_1,iVar3);
        return iVar1;
      }
      iVar3 = iVar3 + 1;
    } while (param_2 != iVar3);
  }
  return 0;
}
