// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_4202d590
// 地址：0x4202d590
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202d590(int *param_1,int param_2,size_t param_3,int param_4)

{
  int iVar1;

  if (param_3 == 0) {
    return true;
  }
  iVar1 = FUN_4202d3d4(param_3,param_1,param_2,param_4,param_4);
  if (iVar1 != 0) {
    memset((void *)(*param_1 + param_2),param_4,param_3);
  }
  return iVar1 != 0;
}
