// 功能：实现 str_parms_add_str：设置、写入或发送数据；调用 __errno_location、strdup、hashmapPut、free，操作全局量 LAB_4218401c，根据条件分支处理，返回处理结果。
// 名称：str_parms_add_str
// 地址：0x42183ff0
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

int str_parms_add_str(undefined4 *param_1,char *param_2,char *param_3)

{
  int *piVar1;
  char *__ptr;
  int iVar2;
  void *__ptr_00;
  char *__ptr_01;
  int iVar3;

  piVar1 = __errno_location();
  iVar3 = *piVar1;
  *piVar1 = 0;
  __ptr = strdup(param_2);
  if (__ptr != (char *)0x0) {
    __ptr_01 = strdup(param_3);
    if (__ptr_01 == (char *)0x0) {
      __ptr_00 = (void *)0x0;
      goto LAB_4218401c;
    }
    __ptr_00 = (void *)hashmapPut(*param_1,__ptr,__ptr_01);
    if (__ptr_00 != (void *)0x0) {
      __ptr_01 = (char *)0x0;
      goto LAB_4218401c;
    }
    if (*piVar1 == 0xc) goto LAB_4218401c;
  }
  __ptr_00 = (void *)0x0;
  __ptr_01 = (char *)0x0;
  __ptr = (char *)0x0;
LAB_4218401c:
  free(__ptr);
  free(__ptr_01);
  free(__ptr_00);
  iVar2 = *piVar1;
  *piVar1 = iVar3;
  return -iVar2;
}
