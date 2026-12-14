// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_ReadULong、FT_Stream_Skip、FT_Stream_ReadUShort，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001a41c
// 地址：0x1a41c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0001a41c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_24 [2];

  iVar1 = FT_Stream_ReadULong(param_1,local_24);
  if (local_24[0] == 0) {
    if (iVar1 == param_2) {
      FT_Stream_ReadULong(param_1,local_24);
      if (local_24[0] != 0) {
        return local_24[0];
      }
      local_24[0] = FT_Stream_Skip(param_1,0x10);
      if (local_24[0] != 0) {
        return local_24[0];
      }
      iVar1 = FT_Stream_ReadUShort(param_1,local_24);
      if (local_24[0] != 0) {
        return local_24[0];
      }
      iVar4 = 0;
      if (iVar1 != 0) {
        do {
          iVar2 = FT_Stream_ReadULong(param_1,local_24);
          iVar4 = iVar4 + 1;
          if (local_24[0] != 0) {
            return local_24[0];
          }
          if (iVar2 == 2) {
            uVar3 = FT_Stream_ReadULong(param_1,local_24);
            if ((local_24[0] == 0) && (FT_Stream_ReadULong(param_1,local_24), local_24[0] == 0)) {
              *param_3 = uVar3;
              return 0;
            }
          }
          else {
            local_24[0] = FT_Stream_Skip(param_1,8);
            if (local_24[0] != 0) {
              return local_24[0];
            }
          }
        } while (iVar4 != iVar1);
      }
    }
    local_24[0] = 2;
  }
  return local_24[0];
}
