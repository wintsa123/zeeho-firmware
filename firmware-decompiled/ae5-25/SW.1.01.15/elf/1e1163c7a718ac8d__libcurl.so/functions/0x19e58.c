// 功能：功能未能确认；根据 param_3 分派处理分支。
// 名称：FUN_00019e58
// 地址：0x19e58
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00019e58(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  if (*(int *)(param_2 + 0x210) != param_3) {
    if (*(int *)(param_2 + 0x210) == 1) {
      *(byte *)(param_4 + 0x116) = *(byte *)(param_4 + 0x116) & 0xf7;
    }
    switch(param_3) {
    case 0:
      FUN_00019de0(param_2,*param_1);
      return;
    case 1:
      *(undefined4 *)(param_2 + 0x210) = 1;
      *(undefined4 *)(param_2 + 0x200) = 1;
      FUN_00023bd0(param_2 + 0x1d8);
      return;
    case 2:
      *(undefined4 *)(param_2 + 0x210) = 2;
      return;
    case 3:
      *(undefined4 *)(param_2 + 0x210) = 3;
      return;
    case 4:
      FUN_00020e30(param_4,"CONNECT phase completed");
      *(byte *)(param_4 + 0x8b0) = *(byte *)(param_4 + 0x8b0) & 0xfc | 1;
    case 5:
      *(int *)(param_2 + 0x210) = param_3;
      FUN_00023bd0(param_2 + 0x1d8);
      FUN_00023bd0(param_2 + 0x1e8);
      *(undefined4 *)(param_4 + 0xba8) = 0;
      (*DAT_00075874)(*(undefined4 *)(param_4 + 0xb5c));
      *(undefined4 *)(param_4 + 0xb5c) = 0;
    }
  }
  return;
}
