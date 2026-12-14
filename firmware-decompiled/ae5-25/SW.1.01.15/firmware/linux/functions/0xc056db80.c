// 功能：图形驱动系统接口检查参数并将目标缓冲指定范围清零。
// 名称：gckOS_ZeroMemory
// 地址：0xc056db80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_ZeroMemory(int param_1,int param_2)

{
  if (param_1 == 0 || param_2 == 0) {
    return 0xffffffff;
  }
  __memzero();
  return 0;
}
