// 功能：解析 JSON 数组：限制嵌套深度、循环解析元素并串成 child/next/prev 链表，失败时释放已建节点
// 名称：FUN_0031bafc
// 地址：0x31bafc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0031bafc(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *local_10;
  int local_c;

  local_c = 0;
  local_10 = (int *)0x0;
  if (999 < (uint)param_2[3]) {
    return 0;
  }
  param_2[3] = param_2[3] + 1;
  if (*(char *)(param_2[2] + *param_2) == '[') {
    param_2[2] = param_2[2] + 1;
    FUN_0031b240(param_2);
    if (((param_2 != (int *)0x0) && ((uint)param_2[2] < (uint)param_2[1])) &&
       (*(char *)(param_2[2] + *param_2) == ']')) {
LAB_0031bc3c:
      param_2[3] = param_2[3] + -1;
      if (local_c != 0) {
        *(int **)(local_c + 4) = local_10;
      }
      *(undefined4 *)(param_1 + 0xc) = 0x20;
      *(int *)(param_1 + 8) = local_c;
      param_2[2] = param_2[2] + 1;
      return 1;
    }
    if ((param_2 == (int *)0x0) || ((uint)param_2[1] <= (uint)param_2[2])) {
      param_2[2] = param_2[2] + -1;
    }
    else {
      param_2[2] = param_2[2] + -1;
      do {
        piVar1 = (int *)FUN_0031a250(param_2 + 4);
        if (piVar1 == (int *)0x0) goto LAB_0031bc7a;
        if (local_c == 0) {
          local_c = (int)piVar1;
        }
        else {
          *local_10 = (int)piVar1;
          piVar1[1] = (int)local_10;
        }
        param_2[2] = param_2[2] + 1;
        FUN_0031b240(param_2);
        iVar2 = FUN_0031b750(piVar1,param_2);
        if (iVar2 == 0) goto LAB_0031bc7a;
        FUN_0031b240(param_2);
        local_10 = piVar1;
      } while (((param_2 != (int *)0x0) && ((uint)param_2[2] < (uint)param_2[1])) &&
              (*(char *)(param_2[2] + *param_2) == ','));
      if (((param_2 != (int *)0x0) && ((uint)param_2[2] < (uint)param_2[1])) &&
         (*(char *)(param_2[2] + *param_2) == ']')) goto LAB_0031bc3c;
    }
  }
LAB_0031bc7a:
  if (local_c != 0) {
    cJSON_AS4CPP_Delete(local_c);
  }
  return 0;
}
