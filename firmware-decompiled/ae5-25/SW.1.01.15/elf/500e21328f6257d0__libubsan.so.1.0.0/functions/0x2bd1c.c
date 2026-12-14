// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __asan_backtrace_vector_grow，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002bd1c
// 地址：0x2bd1c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_0002bd1c(undefined4 param_1,int *param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7,int *param_8)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if ((((param_8[3] == 0) ||
       (iVar4 = (param_8[3] + 0xfffffff) * 0x10, iVar3 = *param_8 + iVar4,
       *(int *)(*param_8 + iVar4) != param_3)) || (*(int *)(iVar3 + 4) != param_4)) ||
     (*(int *)(iVar3 + 8) != param_5)) {
    piVar1 = (int *)__asan_backtrace_vector_grow(param_1,0x10,param_6,param_7,param_8);
    uVar2 = 0;
    if (piVar1 != (int *)0x0) {
      iVar3 = *param_2;
      iVar4 = param_8[3];
      piVar1[1] = param_4;
      *piVar1 = param_3 + iVar3;
      piVar1[2] = param_5;
      uVar2 = 1;
      piVar1[3] = iVar4;
      param_8[3] = iVar4 + 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
