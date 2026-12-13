// 功能：通过过程链接表转发对 QListData::detach_grow 的调用。
// 名称：detach_grow
// 地址：0x16ce4
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QListData::detach_grow(int *param_1,int param_2)

{
  detach_grow(param_1,param_2);
  return;
}
