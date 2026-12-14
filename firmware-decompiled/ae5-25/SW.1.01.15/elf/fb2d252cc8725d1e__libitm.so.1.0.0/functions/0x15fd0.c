// 功能：实现 _ITM_registerTMCloneTable：初始化、分配或创建对象并建立所需关联；调用 FUN_00016fac、qsort、coprocessor_movefromRt、FUN_00016dbc、FUN_00016c6c，操作全局量 LAB_00015f84_1、DAT_000301c0，根据条件分支处理。
// 名称：_ITM_registerTMCloneTable
// 地址：0x15fd0
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_registerTMCloneTable(void *param_1,size_t param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar1 = (undefined4 *)FUN_00016fac(0xc,0);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  qsort(param_1,param_2,8,(__compar_fn_t)&LAB_00015f84_1);
  piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*piVar2 == 0) || (-1 < *(int *)(*piVar2 + 0xe0) << 0x1f)) {
    FUN_00016dbc(&DAT_000301c0);
    puVar1[2] = DAT_000301e0;
    DAT_000301e0 = puVar1;
    FUN_00016c6c(&DAT_000301c0);
    return;
  }
  puVar1[2] = DAT_000301e0;
  DAT_000301e0 = puVar1;
  return;
}
