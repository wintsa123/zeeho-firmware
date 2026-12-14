// 功能：实现 FT_Stream_Seek：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Stream_Seek
// 地址：0x19fc4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Stream_Seek(int param_1,uint param_2)

{
  int iVar1;

  if (*(code **)(param_1 + 0x14) == (code *)0x0) {
    if (*(uint *)(param_1 + 4) < param_2) {
      return 0x55;
    }
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x14))(param_1,param_2,0);
    if (iVar1 != 0) {
      return 0x55;
    }
  }
  *(uint *)(param_1 + 8) = param_2;
  return 0;
}
