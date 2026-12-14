// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "LiveSync_SetPause:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcc976
// 地址：0x2dcc976
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc976(int param_1,undefined1 param_2)

{
  FUN_ram_02e6869e("LiveSync_SetPause:%d\n");
  if (param_1 == 0) {
    FUN_ram_02e6869e("sync handle is null.\n");
    return 0xffffffff;
  }
  *(undefined1 *)(param_1 + 0x548) = param_2;
  return 0;
}
