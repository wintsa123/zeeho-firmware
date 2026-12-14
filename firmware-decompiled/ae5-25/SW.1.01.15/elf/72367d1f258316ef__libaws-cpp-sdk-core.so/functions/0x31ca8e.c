// 功能：把已有节点插入数组指定下标位置，处理首部/末尾插入并更新兄弟指针
// 名称：cJSON_AS4CPP_InsertItemInArray
// 地址：0x31ca8e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_AS4CPP_InsertItemInArray(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 < 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0031c24c(param_1,param_2);
    if (iVar1 == 0) {
      uVar2 = FUN_0031c438(param_1,param_3);
    }
    else {
      *param_3 = iVar1;
      param_3[1] = *(int *)(iVar1 + 4);
      *(int **)(iVar1 + 4) = param_3;
      if (iVar1 == *(int *)(param_1 + 8)) {
        *(int **)(param_1 + 8) = param_3;
      }
      else {
        *(int **)param_3[1] = param_3;
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}
