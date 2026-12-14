// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00340694、FUN_002f6850、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_002f69cc
// 地址：0x2f69cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002f69cc(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  uVar3 = *(undefined4 *)(param_4 + 0x18);
  iVar4 = *(int *)(param_4 + 0x1c);
  iVar2 = *(int *)(param_1 + 0x3c);
  iVar1 = FUN_00340694(param_1,param_2,0);
  if (-1 < iVar1) {
    FUN_002f6850(iVar2,iVar2 + 0xc,uVar3,iVar4,*param_2,param_2[8],*(undefined2 *)(iVar2 + 4));
    memcpy((void *)param_2[1],(void *)(iVar2 + 0x10),0x400);
    *param_3 = 1;
    iVar1 = iVar4;
  }
  return iVar1;
}
