// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x114 处的操作。
// 名称：FUN_0001ef30
// 地址：0x1ef30
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001ef30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = (*(code *)**(undefined4 **)(param_1 + 4))
                    (param_1,0,0x118,(code *)**(undefined4 **)(param_1 + 4),param_4);
  *(undefined4 *)(iVar1 + 0x114) = 0;
  return;
}
