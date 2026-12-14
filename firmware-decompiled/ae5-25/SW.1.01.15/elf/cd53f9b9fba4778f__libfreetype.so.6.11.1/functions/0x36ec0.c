// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_Seek、FT_Stream_ReadFields、FT_Stream_ExtractFrame，操作全局量 DAT_00051c2c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00036ec0
// 地址：0x36ec0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00036ec0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;

  iVar2 = FT_Stream_Seek(param_2,*param_1);
  if ((iVar2 != 0) || (iVar2 = FT_Stream_ReadFields(param_2,&DAT_00051c2c,param_1 + 1), iVar2 != 0))
  {
    return iVar2;
  }
  uVar1 = *(ushort *)(param_1 + 1);
  if ((uVar1 & 0xfeff) == 0x200) {
    if (uVar1 == 0x300) {
      if ((uint)param_1[2] < 0x94) {
        return 2;
      }
    }
    else {
      if ((uint)param_1[2] < 0x76) {
        return 2;
      }
      if (uVar1 == 0x200) {
        param_1[0x21] = 0;
        param_1[0x22] = 0;
        param_1[0x23] = 0;
      }
    }
    if (-1 < (int)((uint)*(ushort *)(param_1 + 0x12) << 0x1f)) {
      iVar2 = FT_Stream_Seek(param_2,*param_1);
      if (iVar2 == 0) {
        iVar2 = FT_Stream_ExtractFrame(param_2,param_1[2],param_1 + 0x28,param_4);
        return iVar2;
      }
      return iVar2;
    }
  }
  return 2;
}
