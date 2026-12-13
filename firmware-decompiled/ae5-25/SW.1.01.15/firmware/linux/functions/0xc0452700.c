// 功能：功能未能确认；可见对 kobject_put、wait_for_completion 的调用。
// 名称：mod_kobject_put
// 地址：0xc0452700
// 组件：Linux
// 反编译器：Ghidra 12.2

void mod_kobject_put(int param_1)

{
  undefined4 uStack_14;
  undefined4 ***pppuStack_10;
  undefined4 ***pppuStack_c;

  *(undefined4 **)(param_1 + 0x78) = &uStack_14;
  pppuStack_10 = &pppuStack_10;
  uStack_14 = 0;
  pppuStack_c = pppuStack_10;
  kobject_put(param_1 + 0x48);
  wait_for_completion(&uStack_14);
  return;
}
