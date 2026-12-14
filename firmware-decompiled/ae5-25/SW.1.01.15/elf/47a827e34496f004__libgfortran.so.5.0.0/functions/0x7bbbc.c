// 功能：实现 _gfortran_smaxloc2_4_s1：处理相关业务逻辑；调用 memcmp，操作全局量 LAB_0007baaa，根据条件分支处理，包含循环遍历。
// 名称：_gfortran_smaxloc2_4_s1
// 地址：0x7bbbc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_smaxloc2_4_s1(undefined4 *param_1,int param_2,size_t param_3,int param_4)

{
  int iVar1;
  int iVar2;
  void *__s1;
  int iVar3;
  void *__s2;
  int iVar4;
  int iVar5;

  if (param_2 == 0) {
    return 0;
  }
  iVar4 = (param_1[8] + 1) - param_1[7];
  if (iVar4 < 1) {
    iVar5 = 0;
  }
  else {
    iVar2 = param_1[6];
    iVar3 = 1;
    __s1 = (void *)*param_1;
    iVar4 = iVar4 + 1;
    __s2 = __s1;
    iVar5 = 1;
LAB_0007baaa:
    iVar3 = iVar3 + 1;
    if (iVar3 != iVar4) {
      while (__s1 = (void *)((int)__s1 + iVar2 * param_3), __s2 != (void *)0x0) {
        if (param_4 == 0) {
          iVar1 = memcmp(__s1,__s2,param_3);
          if (0 < iVar1) {
            __s2 = __s1;
            iVar5 = iVar3;
          }
          goto LAB_0007baaa;
        }
        iVar1 = memcmp(__s1,__s2,param_3);
        if (-1 < iVar1) {
          __s2 = __s1;
          iVar5 = iVar3;
        }
        iVar3 = iVar3 + 1;
        if (iVar3 == iVar4) {
          return iVar5;
        }
      }
      __s2 = __s1;
      iVar5 = iVar3;
      goto LAB_0007baaa;
    }
  }
  return iVar5;
}
