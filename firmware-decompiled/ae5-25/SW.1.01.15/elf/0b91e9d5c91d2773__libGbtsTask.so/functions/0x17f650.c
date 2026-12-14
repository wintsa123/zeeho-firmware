// 功能：实现 CsrSppAmReleaseCfm：清理、释放相关资源或注销对象；调用 block，读写参数对象字段。
// 名称：CsrSppAmReleaseCfm
// 地址：0x17f650
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0017f67a) */

void CsrSppAmReleaseCfm(int param_1)

{
  *(undefined2 *)(param_1 + 0xbc) = 0xffff;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  return;
}
