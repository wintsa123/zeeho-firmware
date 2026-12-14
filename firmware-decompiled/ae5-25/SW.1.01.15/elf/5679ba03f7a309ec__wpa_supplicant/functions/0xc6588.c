// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000c6588
// 地址：0xc6588
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c6588(int *param_1,void *param_2,uint param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  if (((param_1 == (int *)0x0) || (10 < param_3)) ||
     (piVar2 = (int *)FUN_000252ba(0x24), piVar2 == (int *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    memcpy(piVar2 + 2,param_2,param_3);
    *(char *)((int)piVar2 + 0x12) = (char)param_3;
    uVar1 = 0;
    piVar2[5] = param_4;
    piVar2[6] = param_5;
    piVar2[7] = param_6;
    piVar2[8] = (int)param_1;
    iVar3 = *param_1;
    *piVar2 = iVar3;
    piVar2[1] = (int)param_1;
    *(int **)(iVar3 + 4) = piVar2;
    *param_1 = (int)piVar2;
  }
  return uVar1;
}
