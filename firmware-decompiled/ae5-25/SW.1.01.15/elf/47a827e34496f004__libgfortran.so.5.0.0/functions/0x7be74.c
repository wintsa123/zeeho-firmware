// 功能：实现 _gfortran_smaxloc2_8_s1：处理相关业务逻辑；调用 memcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_gfortran_smaxloc2_8_s1
// 地址：0x7be74
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

longlong _gfortran_smaxloc2_8_s1(int *param_1,int param_2,size_t param_3,int param_4)

{
  void *__s2;
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__s1;
  int iVar5;
  int iVar6;

  if (param_2 == 0) {
    return 0;
  }
  iVar6 = (param_1[8] + 1) - param_1[7];
  if (iVar6 < 1) {
    return 0;
  }
  iVar4 = param_1[6];
  iVar5 = 1;
  __s1 = (void *)*param_1;
  pvVar1 = __s1;
  iVar2 = 1;
  while (iVar3 = iVar2, __s2 = pvVar1, iVar5 = iVar5 + 1, iVar5 != iVar6 + 1) {
    __s1 = (void *)((int)__s1 + iVar4 * param_3);
    pvVar1 = __s1;
    iVar2 = iVar5;
    if (__s2 != (void *)0x0) {
      pvVar1 = __s2;
      iVar2 = iVar3;
      if (param_4 == 0) {
        iVar3 = memcmp(__s1,__s2,param_3);
        if (0 < iVar3) {
          pvVar1 = __s1;
          iVar2 = iVar5;
        }
      }
      else {
        iVar3 = memcmp(__s1,__s2,param_3);
        if (-1 < iVar3) {
          pvVar1 = __s1;
          iVar2 = iVar5;
        }
      }
    }
  }
  return (longlong)iVar3;
}
