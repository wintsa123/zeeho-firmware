// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_00048f8c
// 地址：0x48f8c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00048f8c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 < 2) {
    *(uint *)(param_1 + 0xc) = param_2;
    *(undefined4 *)(param_1 + 0x28b8) = param_3;
    *(undefined4 *)(param_1 + 0x28bc) = param_4;
    return 0;
  }
  return 0xffffff9c;
}
