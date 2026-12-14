// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d1b5ec，使用字符串 "---------------------------[%s]:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e66522
// 地址：0x2e66522
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e66522(short *param_1)

{
  FUN_ram_02e6869e("---------------------------[%s]:%d\n","DRV_StreamBufferFree",100);
  if (*param_1 == 0x1234) {
    FUN_ram_02d1b5ec(param_1);
    return 0;
  }
  return 2;
}
