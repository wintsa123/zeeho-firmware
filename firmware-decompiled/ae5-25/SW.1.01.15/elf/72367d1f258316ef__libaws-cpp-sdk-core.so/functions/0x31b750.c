// 功能：解析 JSON 值：分派 null/false/true、字符串、数字、数组与对象，并更新节点类型和解析偏移
// 名称：FUN_0031b750
// 地址：0x31b750
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0031b750(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    return 0;
  }
  if (((param_2 != (int *)0x0) && (param_2[2] + 4U <= (uint)param_2[1])) &&
     (iVar1 = strncmp((char *)(param_2[2] + *param_2),"null",4), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0xc) = 4;
    param_2[2] = param_2[2] + 4;
    return 1;
  }
  if (((param_2 != (int *)0x0) && (param_2[2] + 5U <= (uint)param_2[1])) &&
     (iVar1 = strncmp((char *)(param_2[2] + *param_2),"false",5), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0xc) = 1;
    param_2[2] = param_2[2] + 5;
    return 1;
  }
  if (((param_2 != (int *)0x0) && (param_2[2] + 4U <= (uint)param_2[1])) &&
     (iVar1 = strncmp((char *)(param_2[2] + *param_2),"true",4), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0xc) = 2;
    *(undefined4 *)(param_1 + 0x14) = 1;
    param_2[2] = param_2[2] + 4;
    return 1;
  }
  if (((param_2 != (int *)0x0) && ((uint)param_2[2] < (uint)param_2[1])) &&
     (*(char *)(param_2[2] + *param_2) == '\"')) {
    uVar2 = FUN_0031ad22(param_1,param_2);
    return uVar2;
  }
  if (((param_2 != (int *)0x0) && ((uint)param_2[2] < (uint)param_2[1])) &&
     ((*(char *)(param_2[2] + *param_2) == '-' ||
      ((0x2f < *(byte *)(param_2[2] + *param_2) && (*(byte *)(param_2[2] + *param_2) < 0x3a)))))) {
    uVar2 = FUN_0031a32c(param_1,param_2);
    return uVar2;
  }
  if (((param_2 != (int *)0x0) && ((uint)param_2[2] < (uint)param_2[1])) &&
     (*(char *)(param_2[2] + *param_2) == '[')) {
    uVar2 = FUN_0031bafc(param_1,param_2);
    return uVar2;
  }
  if (((param_2 == (int *)0x0) || ((uint)param_2[1] <= (uint)param_2[2])) ||
     (*(char *)(param_2[2] + *param_2) != '{')) {
    return 0;
  }
  uVar2 = FUN_0031bda6(param_1,param_2);
  return uVar2;
}
