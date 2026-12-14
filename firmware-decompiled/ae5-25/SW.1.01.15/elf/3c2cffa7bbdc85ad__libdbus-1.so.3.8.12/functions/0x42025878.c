// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、FUN_4202582c、dbus_realloc、FUN_420256d8、memmove，操作全局量 LAB_42025924，根据条件分支处理，包含循环遍历。
// 名称：FUN_42025878
// 地址：0x42025878
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_42025878(int param_1,int *param_2,int param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *__s1;

  __s1 = (char *)*param_2;
  iVar6 = param_1;
  if (__s1 != (char *)0x0) {
    do {
      iVar3 = 0;
      iVar1 = *(int *)(iVar6 + 0x18);
      while (iVar3 < iVar1) {
        iVar5 = (iVar3 + iVar1) / 2;
        param_1 = *(int *)(*(int *)(iVar6 + 0x14) + iVar5 * 4);
        iVar4 = strcmp(__s1,(char *)(param_1 + 0x21));
        if (iVar4 == 0) {
          if (param_4 != (int *)0x0) {
            *param_4 = iVar5;
            param_1 = *(int *)(*(int *)(iVar6 + 0x14) + iVar5 * 4);
          }
          if (param_5 != (undefined4 *)0x0) {
            iVar1 = FUN_42025878(param_1,param_2 + 1,param_3,param_4,param_5);
            if (iVar1 != 0) {
              return iVar1;
            }
            if ((int)((uint)*(byte *)(iVar6 + 0x20) << 0x1f) < 0) {
              *param_5 = 0;
              return iVar6;
            }
            return 0;
          }
          goto LAB_42025924;
        }
        if (iVar4 < 0) {
          iVar1 = iVar5;
        }
        else {
          iVar3 = iVar5 + 1;
        }
      }
      if (param_3 == 0) {
        if ((param_5 == (undefined4 *)0x0) ||
           (*param_5 = 0, -1 < (int)((uint)*(byte *)(iVar6 + 0x20) << 0x1f))) {
          return 0;
        }
        return iVar6;
      }
      param_1 = FUN_4202582c();
      if (param_1 == 0) {
        return 0;
      }
      iVar5 = *(int *)(iVar6 + 0x18);
      iVar1 = *(int *)(iVar6 + 0x1c);
      iVar4 = iVar5 + 1;
      if (iVar1 < iVar4) {
        if (iVar1 == 0) {
          iVar1 = 4;
          iVar2 = 1;
        }
        else {
          iVar2 = iVar1 << 1;
          iVar1 = iVar1 << 3;
        }
        iVar1 = dbus_realloc(*(undefined4 *)(iVar6 + 0x14),iVar1);
        if (iVar1 == 0) {
          FUN_420256d8(param_1);
          return 0;
        }
        *(int *)(iVar6 + 0x14) = iVar1;
        *(int *)(iVar6 + 0x1c) = iVar2;
      }
      else {
        iVar1 = *(int *)(iVar6 + 0x14);
      }
      if (iVar3 < iVar5) {
        iVar2 = (iVar3 + 1) * 4;
        iVar5 = iVar2 + -4;
        memmove((void *)(iVar2 + iVar1),(void *)(iVar1 + iVar5),((iVar4 - iVar3) + -1) * 4);
        iVar1 = *(int *)(iVar6 + 0x14);
      }
      else {
        iVar5 = iVar3 << 2;
      }
      *(int *)(iVar1 + iVar5) = param_1;
      if (param_4 != (int *)0x0) {
        *param_4 = iVar3;
      }
      *(int *)(iVar6 + 0x18) = iVar4;
      *(int *)(param_1 + 4) = iVar6;
LAB_42025924:
      param_2 = param_2 + 1;
      __s1 = (char *)*param_2;
      iVar6 = param_1;
    } while (__s1 != (char *)0x0);
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 1;
  }
  return param_1;
}
