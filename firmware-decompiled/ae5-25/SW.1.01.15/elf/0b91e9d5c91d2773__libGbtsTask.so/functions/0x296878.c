// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：CsrBccmdGetChipVer
// 地址：0x296878
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 CsrBccmdGetChipVer(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined2 *)(param_1 + 10);
}
