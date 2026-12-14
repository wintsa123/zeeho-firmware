// 功能：实现 CsrUtf8StringLengthInBytes：检查条件或比较数据并返回判断结果；调用 block、strlen，根据条件分支处理。
// 名称：CsrUtf8StringLengthInBytes
// 地址：0x2b4b20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b4b4e) */

void CsrUtf8StringLengthInBytes(char *param_1)

{
  if (param_1 == (char *)0x0) {
    return;
  }
  strlen(param_1);
  return;
}
