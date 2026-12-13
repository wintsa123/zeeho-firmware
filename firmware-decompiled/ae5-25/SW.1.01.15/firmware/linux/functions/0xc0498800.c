// 功能：功能未能确认；可见对 dput、mntput 的调用。
// 名称：path_put
// 地址：0xc0498800
// 组件：Linux
// 反编译器：Ghidra 12.2

void path_put(undefined4 *param_1)

{
  dput(param_1[1]);
  mntput(*param_1);
  return;
}
