// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_ReadUShort、FT_Stream_ReadULongLE，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000294f8
// 地址：0x294f8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_000294f8(undefined4 param_1,short *param_2,undefined4 *param_3)

{
  short sVar1;
  undefined4 uVar2;
  int local_1c;

  *param_2 = 0;
  *param_3 = 0;
  sVar1 = FT_Stream_ReadUShort(param_1,&local_1c);
  if (local_1c == 0) {
    if (((ushort)(sVar1 + 0x7fffU) < 2) &&
       (uVar2 = FT_Stream_ReadULongLE(param_1,&local_1c), local_1c == 0)) {
      *param_3 = uVar2;
    }
    *param_2 = sVar1;
  }
  return;
}
