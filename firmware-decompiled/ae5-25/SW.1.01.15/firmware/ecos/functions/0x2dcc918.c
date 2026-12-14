// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "LiveSync_Init "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcc918
// 地址：0x2dcc918
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc918(int param_1)

{
  FUN_ram_02e6869e("LiveSync_Init\n");
  if (param_1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  *(undefined4 *)(param_1 + 0x530) = 0;
  *(undefined4 *)(param_1 + 0x534) = 0;
  *(undefined4 *)(param_1 + 0x538) = 0;
  *(undefined4 *)(param_1 + 0x544) = 0;
  *(undefined1 *)(param_1 + 0x548) = 0;
  *(undefined1 *)(param_1 + 0x549) = 0;
  *(undefined1 *)(param_1 + 0x54a) = 0;
  *(undefined4 *)(param_1 + 0x550) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x554) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x558) = 0;
  return 0;
}
