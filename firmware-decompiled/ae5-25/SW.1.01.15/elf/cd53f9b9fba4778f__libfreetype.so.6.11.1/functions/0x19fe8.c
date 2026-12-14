// 功能：实现 FT_Raccess_Guess：处理相关业务逻辑；调用 FT_Stream_Seek，操作全局量 LAB_0001a026，根据条件分支处理，包含循环遍历。
// 名称：FT_Raccess_Guess
// 地址：0x19fe8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Raccess_Guess(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,
                     int param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  do {
    while( true ) {
      *param_4 = 0;
      if (param_2 != 0) break;
      *param_6 = 0;
LAB_0001a026:
      iVar3 = param_5 + iVar2;
      iVar1 = iVar2 * 2;
      iVar2 = iVar2 + 4;
      iVar1 = (**(code **)(ft_raccess_guess_table + iVar1))(param_1,param_2,param_3,param_4,iVar3);
      *param_6 = iVar1;
      param_6 = param_6 + 1;
      param_4 = param_4 + 1;
      if (iVar2 == 0x24) {
        return;
      }
    }
    iVar1 = FT_Stream_Seek(param_2);
    *param_6 = iVar1;
    if (iVar1 == 0) goto LAB_0001a026;
    iVar2 = iVar2 + 4;
    param_6 = param_6 + 1;
    param_4 = param_4 + 1;
    if (iVar2 == 0x24) {
      return;
    }
  } while( true );
}
