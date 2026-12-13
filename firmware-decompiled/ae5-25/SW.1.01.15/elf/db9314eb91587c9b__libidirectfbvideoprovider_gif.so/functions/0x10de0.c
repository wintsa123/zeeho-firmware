// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_00010de0
// 地址：0x10de0
// 组件：libidirectfbvideoprovider_gif.so
// 反编译器：Ghidra 12.2

int FUN_00010de0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_24 [2];

  while( true ) {
    local_24[0] = 0;
    iVar1 = (**(code **)(param_1 + 0x28))(param_1,param_3);
    if ((iVar1 != 0) ||
       (iVar1 = (**(code **)(param_1 + 0x30))(param_1,param_3,param_2,local_24), iVar1 != 0)) break;
    param_3 = param_3 - local_24[0];
    param_2 = param_2 + local_24[0];
    if (param_3 == 0) {
      return 0;
    }
  }
  return iVar1;
}
