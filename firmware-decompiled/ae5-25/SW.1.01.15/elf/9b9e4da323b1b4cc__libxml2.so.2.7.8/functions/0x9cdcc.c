// 功能：功能未能确认；可见对 xmlSAXVersion 的调用。
// 名称：xmlSAX2InitDefaultSAXHandler
// 地址：0x9cdcc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSAX2InitDefaultSAXHandler(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x6c) == 0)) {
    xmlSAXVersion(param_1,DAT_000d6dc4,param_3,&DAT_000d6dc4,param_4);
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x54) = 0x30565;
    }
  }
  return;
}
