// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// 名称：FUN_415ae908
// 地址：0x415ae908
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415ae908(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;

  if (param_2 < 0) {
    param_1 = param_1 + 3;
  }
  else {
    puVar2 = (uint *)*param_1;
    if (1 < *puVar2) {
      if ((puVar2[2] & 0x7fffffff) == 0) {
        iVar1 = QArrayData::allocate(8,4,0,2);
        *param_1 = iVar1;
      }
      else {
        FUN_415ae7f4(param_1,puVar2[1],puVar2[2] & 0x7fffffff,0,param_4);
      }
    }
    param_1 = (int *)(*param_1 + *(int *)(*param_1 + 0xc) + param_2 * 8);
  }
  return param_1;
}
