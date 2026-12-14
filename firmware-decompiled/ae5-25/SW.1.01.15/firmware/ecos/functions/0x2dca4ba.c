// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[ES][Err][%s:%d]%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dca4ba
// 地址：0x2dca4ba
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dca4ba(int param_1)

{
  if (param_1 == 0) {
    FUN_ram_02e6869e("[ES][Err][%s:%d]%s","LocalDEC_MakePicEndDone",0x888,"track is null\n");
    return;
  }
  *(undefined1 *)(param_1 + 0x48f) = 1;
  return;
}
