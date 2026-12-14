// 功能：实现 CsrHciCheckHandlers：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff。
// 名称：CsrHciCheckHandlers
// 地址：0x296194
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

ushort CsrHciCheckHandlers(ushort *param_1,uint param_2)

{
  while( true ) {
    if (param_1 == (ushort *)0x0) {
      return 0xffff;
    }
    if (*param_1 == param_2) break;
    param_1 = *(ushort **)(param_1 + 4);
  }
  return param_1[1];
}
