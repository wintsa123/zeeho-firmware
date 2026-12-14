// 功能：实现 run：解析输入并执行相应处理流程；调用 TransCaller::run，操作全局量 LAB_0001306c，返回处理结果。
// 名称：run
// 地址：0x15298
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* TransCaller::run() */

void __thiscall TransCaller::run(TransCaller *this)

{
  (*(code *)&LAB_0001306c)(*(undefined4 *)(this + 4));
  return;
}
