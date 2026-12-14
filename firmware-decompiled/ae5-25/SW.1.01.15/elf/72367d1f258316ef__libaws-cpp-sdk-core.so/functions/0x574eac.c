// 功能：解析 JSON 任意值：依次匹配 null、false、true、字符串、数字、数组和对象，识别后更新节点类型和解析游标，否则返回 0
// 名称：FUN_00574eac
// 地址：0x574eac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00574eac(int param_1,int *param_2)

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
    uVar2 = FUN_005744a2(param_1,param_2);
    return uVar2;
  }
  if (((param_2 != (int *)0x0) && ((uint)param_2[2] < (uint)param_2[1])) &&
     ((*(char *)(param_2[2] + *param_2) == '-' ||
      ((0x2f < *(byte *)(param_2[2] + *param_2) && (*(byte *)(param_2[2] + *param_2) < 0x3a)))))) {
    uVar2 = FUN_00573b2c(param_1,param_2);
    return uVar2;
  }
  if (((param_2 != (int *)0x0) && ((uint)param_2[2] < (uint)param_2[1])) &&
     (*(char *)(param_2[2] + *param_2) == '[')) {
    uVar2 = FUN_00575258(param_1,param_2);
    return uVar2;
  }
  if (((param_2 == (int *)0x0) || ((uint)param_2[1] <= (uint)param_2[2])) ||
     (*(char *)(param_2[2] + *param_2) != '{')) {
    return 0;
  }
  uVar2 = FUN_005754ec(param_1,param_2);
  return uVar2;
}
