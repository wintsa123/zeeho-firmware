// 功能：实现 __cxa_demangle：处理相关业务逻辑；调用 FUN_41ca4820、free、strlen、memcpy，操作全局量 LAB_41ca4be0、LAB_41ca4c20，根据条件分支处理，读写参数对象字段。
// 名称：__cxa_demangle
// 地址：0x41ca4b5c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

char * __cxa_demangle(int param_1,char *param_2,uint *param_3,undefined4 *param_4)

{
  int iVar1;
  size_t sVar2;
  char *__src;
  char *pcVar3;
  char *local_28;
  char *pcStack_24;
  char *local_20;
  char *local_1c;

  if (param_1 == 0) {
LAB_41ca4be0:
    if (param_4 == (undefined4 *)0x0) {
      return (char *)0x0;
    }
    *param_4 = 0xfffffffd;
    return (char *)0x0;
  }
  local_28 = (char *)(uint)(param_3 == (uint *)0x0);
  if (param_2 == (char *)0x0) {
    local_28 = (char *)0x0;
  }
  if (local_28 != (char *)0x0) goto LAB_41ca4be0;
  pcStack_24 = local_28;
  local_20 = local_28;
  local_1c = local_28;
  iVar1 = FUN_41ca4820(param_1,0x41c9e2d5,&local_28);
  __src = local_28;
  if (iVar1 == 0) {
    free(local_28);
    if (param_4 == (undefined4 *)0x0) {
      return (char *)0x0;
    }
LAB_41ca4c20:
    *param_4 = 0xfffffffe;
    return (char *)0x0;
  }
  if (local_1c == (char *)0x0) {
    pcVar3 = local_20;
    if (local_28 == (char *)0x0) {
      if (param_4 == (undefined4 *)0x0) {
        return (char *)0x0;
      }
      if (local_20 == (char *)0x1) goto LAB_41ca4bd6;
      goto LAB_41ca4c20;
    }
  }
  else {
    pcVar3 = (char *)0x1;
    if (local_28 == (char *)0x0) {
      if (param_4 == (undefined4 *)0x0) {
        return (char *)0x0;
      }
LAB_41ca4bd6:
      *param_4 = 0xffffffff;
      return (char *)0x0;
    }
  }
  if (param_2 == (char *)0x0) {
    if (param_3 == (uint *)0x0) goto LAB_41ca4bbe;
  }
  else {
    sVar2 = strlen(local_28);
    if (sVar2 < *param_3) {
      memcpy(param_2,__src,sVar2 + 1);
      free(__src);
      __src = param_2;
      goto LAB_41ca4bbe;
    }
    free(param_2);
  }
  *param_3 = (uint)pcVar3;
LAB_41ca4bbe:
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  return __src;
}
