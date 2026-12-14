// 功能：实现 envz_remove：清理、释放相关资源或注销对象；调用 envz_entry、argz_delete，根据条件分支处理。
// 名称：envz_remove
// 地址：0x41dcca3c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void envz_remove(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = envz_entry(*param_1,*param_2);
  if (iVar1 == 0) {
    return;
  }
  argz_delete(param_1,param_2,iVar1,param_4);
  return;
}
