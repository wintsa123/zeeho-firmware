// 功能：确保 cJSON 输出缓冲区能容纳指定长度：容量不足时按两倍扩容（支持 realloc 或 malloc+拷贝），失败清空缓冲并返回空
// 名称：FUN_0031a6b8
// 地址：0x31a6b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0031a6b8(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int local_10;
  void *local_c;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar1 = 0;
  }
  else if ((param_1[1] == 0) || ((uint)param_1[2] < (uint)param_1[1])) {
    if (param_2 < 0) {
      iVar1 = 0;
    }
    else {
      uVar2 = param_2 + param_1[2] + 1;
      if ((uint)param_1[1] < uVar2) {
        if (param_1[4] == 0) {
          if (uVar2 < 0x40000000) {
            local_10 = uVar2 * 2;
          }
          else {
            if ((int)uVar2 < 0) {
              return 0;
            }
            local_10 = 0x7fffffff;
          }
          if (param_1[8] == 0) {
            local_c = (void *)(*(code *)param_1[6])(local_10);
            if (local_c == (void *)0x0) {
              (*(code *)param_1[7])(*param_1);
              param_1[1] = 0;
              *param_1 = 0;
              return 0;
            }
            if (local_c != (void *)0x0) {
              memcpy(local_c,(void *)*param_1,param_1[2] + 1);
            }
            (*(code *)param_1[7])(*param_1);
          }
          else {
            local_c = (void *)(*(code *)param_1[8])(*param_1,local_10);
            if (local_c == (void *)0x0) {
              (*(code *)param_1[7])(*param_1);
              param_1[1] = 0;
              *param_1 = 0;
              return 0;
            }
          }
          param_1[1] = local_10;
          *param_1 = (int)local_c;
          iVar1 = param_1[2] + (int)local_c;
        }
        else {
          iVar1 = 0;
        }
      }
      else {
        iVar1 = param_1[2] + *param_1;
      }
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
