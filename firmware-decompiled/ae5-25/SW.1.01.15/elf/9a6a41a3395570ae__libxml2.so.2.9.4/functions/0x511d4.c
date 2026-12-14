// 功能：实现 xmlCheckFilename：检查条件或比较数据并返回判断结果；调用 FUN_00050520，根据条件分支处理。
// 名称：xmlCheckFilename
// 地址：0x511d4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCheckFilename(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00050520();
  return;
}
