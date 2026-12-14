// 功能：实现 CsrHciGetHandler：查询、读取或获取所需数据；包含循环遍历，读写参数对象字段。
// 名称：CsrHciGetHandler
// 地址：0x29615c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciGetHandler(ushort *param_1,uint param_2)

{
  for (; (param_1 != (ushort *)0x0 && (*param_1 != param_2)); param_1 = *(ushort **)(param_1 + 4)) {
  }
  return;
}
