// 功能：从父节点的子链中摘除指定节点并修复前后指针，清空被摘节点的兄弟指针
// 名称：cJSON_AS4CPP_DetachItemViaPointer
// 地址：0x31c928
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * cJSON_AS4CPP_DetachItemViaPointer(int param_1,int *param_2)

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
