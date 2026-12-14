// 功能：销毁 WifiStaInfo 指针数组：从尾到头对每个非空指针调用 WifiStaInfo 析构并 operator delete。
// 名称：FUN_0005043e
// 地址：0x5043e
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0005043e(undefined4 *param_1,undefined4 *param_2)

{
  WifiStaInfo *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (WifiStaInfo *)*param_2;
    if (this != (WifiStaInfo *)0x0) {
      WifiControl::WifiStaInfo::~WifiStaInfo(this);
      operator_delete(this);
    }
  }
  return;
}
