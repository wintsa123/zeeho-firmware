// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_ReadFields，操作全局量 DAT_00052640、DAT_000526f0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00040078
// 地址：0x40078
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00040078(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = (**(code **)(param_1 + 0x1fc))(param_1,0x4f532f32,param_2,0);
  if (iVar1 == 0) {
    iVar2 = param_1 + 0x16c;
    iVar1 = FT_Stream_ReadFields(param_2,&DAT_00052640,iVar2);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x1bc) = 0;
      *(undefined4 *)(param_1 + 0x1c0) = 0;
      *(undefined4 *)(param_1 + 0x1c4) = 0;
      *(undefined4 *)(param_1 + 0x1c8) = 0;
      *(undefined4 *)(param_1 + 0x1cc) = 0;
      *(undefined2 *)(param_1 + 0x1d0) = 0xffff;
      if ((*(short *)(param_1 + 0x16c) != 0) &&
         (iVar1 = FT_Stream_ReadFields(param_2,&DAT_000526f0,iVar2), iVar1 == 0)) {
        if (*(ushort *)(param_1 + 0x16c) < 2) {
          return 0;
        }
        iVar1 = FT_Stream_ReadFields(param_2,&DAT_00052700,iVar2);
        if (iVar1 == 0) {
          if (*(ushort *)(param_1 + 0x16c) < 5) {
            return 0;
          }
          iVar1 = FT_Stream_ReadFields(param_2,&UNK_0005271c,iVar2);
          return iVar1;
        }
      }
    }
  }
  return iVar1;
}
