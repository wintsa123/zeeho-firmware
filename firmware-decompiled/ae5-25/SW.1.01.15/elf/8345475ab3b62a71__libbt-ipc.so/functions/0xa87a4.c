// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a87a4
// 地址：0xa87a4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000a87a4(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = (*(code *)0x4072)();
  if (iVar1 == 0) {
    *(byte *)((int)&__DT_REL[0xa0].r_offset + (uint)*(byte *)(param_1 + 0xad)) =
         *(byte *)((int)&__DT_REL[0xa0].r_offset + (uint)*(byte *)(param_1 + 0xad)) | 2;
    thunk_EXT_FUN_1007e312(param_1,param_2);
    return;
  }
  (*(code *)0x25cf1)(0x6e,*(undefined4 *)(param_1 + 0x10),param_2);
  return;
}
