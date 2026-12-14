// 功能：实现 ERR_remove_state：清理、释放相关资源或注销对象；操作全局量 LAB_000e959c。
// 名称：ERR_remove_state
// 地址：0x1b7d30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ERR_remove_state(ulong pid)

{
  (*(code *)&LAB_000e959c)(0);
  return;
}
