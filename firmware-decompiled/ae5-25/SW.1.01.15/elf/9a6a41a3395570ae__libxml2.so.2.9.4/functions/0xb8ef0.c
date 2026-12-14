// 功能：实现 xmlSAX2InitDefaultSAXHandler：初始化、分配或创建对象并建立所需关联；调用 xmlSAXVersion，操作全局量 DAT_000f6e84，根据条件分支处理，读写参数对象字段。
// 名称：xmlSAX2InitDefaultSAXHandler
// 地址：0xb8ef0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSAX2InitDefaultSAXHandler(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    return;
  }
  xmlSAXVersion(param_1,DAT_000f6e84,param_3,&DAT_000f6e84,param_4);
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x54) = 0x333b5;
  return;
}
