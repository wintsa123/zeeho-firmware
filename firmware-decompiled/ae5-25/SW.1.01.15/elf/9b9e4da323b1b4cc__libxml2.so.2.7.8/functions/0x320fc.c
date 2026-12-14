// 功能：实现 xmlInitNodeInfoSeq：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段。
// 名称：xmlInitNodeInfoSeq
// 地址：0x320fc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlInitNodeInfoSeq(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}
