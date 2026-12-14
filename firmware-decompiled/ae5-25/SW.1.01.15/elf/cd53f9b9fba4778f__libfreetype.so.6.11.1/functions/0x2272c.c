// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_Pos、FUN_000226d4、FT_Stream_Seek，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002272c
// 地址：0x2272c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002272c(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  short local_28;
  short local_26;
  ushort local_24;
  ushort local_22 [3];

  iVar3 = param_1[6];
  iVar2 = *param_1;
  local_28 = 0;
  local_26 = 0;
  local_24 = 0;
  local_22[0] = 0;
  uVar1 = FT_Stream_Pos(iVar3);
  (**(code **)(*(int *)(iVar2 + 0x214) + 0x70))(iVar2,0,param_2,&local_28,&local_24);
  FUN_000226d4(iVar2,param_2,param_1[0xc],&local_26,local_22);
  iVar2 = FT_Stream_Seek(iVar3,uVar1);
  if (iVar2 == 0) {
    param_1[0xd] = (int)local_28;
    param_1[0xe] = (uint)local_24;
    param_1[0x2c] = (int)local_26;
    param_1[0x2d] = (uint)local_22[0];
    if ((char)param_1[0x10] == '\0') {
      param_1[0xf] = (uint)local_24;
      *(undefined1 *)(param_1 + 0x10) = 1;
    }
  }
  return;
}
