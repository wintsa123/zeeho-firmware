// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_ReadFields，操作全局量 DAT_00051e34、DAT_00051e54，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00037b9c
// 地址：0x37b9c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00037b9c(undefined4 param_1,uint param_2,short *param_3)

{
  int iVar1;
  undefined *puVar2;
  byte local_18;
  byte local_17;
  byte local_16;
  byte local_15;
  byte local_14;

  if ((param_2 & 0xffffff00) == 0) {
    if ((int)(param_2 << 0x1d) < 0) {
      puVar2 = &DAT_00051e34;
    }
    else {
      puVar2 = &DAT_00051e54;
    }
    FT_Stream_ReadFields(param_1,puVar2,param_3);
  }
  else {
    iVar1 = FT_Stream_ReadFields(param_1,&DAT_00051e74,&local_18);
    if (iVar1 == 0) {
      *param_3 = local_18 - 0x80;
      param_3[5] = 0;
      param_3[1] = local_17 - 0x80;
      param_3[2] = local_16 - 0x80;
      param_3[3] = local_15 - 0x80;
      param_3[4] = local_14 - 0x80;
      return;
    }
  }
  return;
}
