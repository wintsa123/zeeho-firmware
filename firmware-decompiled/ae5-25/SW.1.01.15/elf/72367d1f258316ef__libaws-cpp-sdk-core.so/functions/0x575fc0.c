// 功能：从 cJSON 容器中摘除指定节点：修正前后节点的 next/prev 指针及容器头尾指针，清空被摘节点的链接
// 名称：cJSON_DetachItemViaPointer
// 地址：0x575fc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * cJSON_DetachItemViaPointer(int param_1,int *param_2)

{
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    param_2 = (int *)0x0;
  }
  else {
    if (param_2 != *(int **)(param_1 + 8)) {
      *(int *)param_2[1] = *param_2;
    }
    if (*param_2 != 0) {
      *(int *)(*param_2 + 4) = param_2[1];
    }
    if (param_2 == *(int **)(param_1 + 8)) {
      *(int *)(param_1 + 8) = *param_2;
    }
    else if (*param_2 == 0) {
      *(int *)(*(int *)(param_1 + 8) + 4) = param_2[1];
    }
    param_2[1] = 0;
    *param_2 = 0;
  }
  return param_2;
}
