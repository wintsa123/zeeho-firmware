// 功能：实现 xmlRegExecPushString2：设置、写入或发送数据；调用 FUN_0008526c、strlen、memcpy、FUN_000844cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlRegExecPushString2
// 地址：0x86f30
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlRegExecPushString2(int *param_1,char *param_2,char *param_3,undefined4 param_4)

{
  size_t __n;
  size_t __n_00;
  undefined1 *__dest;
  int iVar1;
  undefined1 *local_c4;
  undefined1 auStack_c0 [156];

  if ((param_1 == (int *)0x0) || (param_1[2] == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      if (param_3 == (char *)0x0) {
        iVar1 = FUN_0008526c(param_1,param_2,param_4,0);
      }
      else {
        __n = strlen(param_3);
        __n_00 = strlen(param_2);
        iVar1 = __n + __n_00;
        if (iVar1 < 0x95) {
          __dest = auStack_c0;
        }
        else {
          __dest = (undefined1 *)(*xmlMallocAtomic)(iVar1 + 2);
          if (__dest == (undefined1 *)0x0) {
            *param_1 = -1;
            return -1;
          }
        }
        local_c4 = auStack_c0;
        memcpy(__dest,param_2,__n_00);
        __dest[__n_00] = 0x7c;
        memcpy(__dest + __n_00 + 1,param_3,__n);
        __dest[iVar1 + 1] = 0;
        if (*(int *)(param_1[2] + 0x28) == 0) {
          iVar1 = FUN_0008526c(param_1,__dest,param_4,1);
        }
        else {
          iVar1 = FUN_000844cc(param_1,param_1[2],__dest,param_4);
        }
        if (__dest != local_c4) {
          (*xmlFree)(__dest);
        }
      }
    }
  }
  return iVar1;
}
