// 功能：实现 IPC_DiscCallBk_DVDVRCallBkFunc_Handler：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffc5，返回处理结果。
// 名称：IPC_DiscCallBk_DVDVRCallBkFunc_Handler
// 地址：0x11106
// 组件：libdiscipchander.so
// 反编译器：Ghidra 12.2

undefined4 IPC_DiscCallBk_DVDVRCallBkFunc_Handler(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 8) == (code *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffc5;
  }
  else {
    uVar1 = (**(code **)(param_1 + 8))
                      (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  return 0;
}
