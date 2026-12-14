// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 DAT_00b0b0c0、DAT_00b09fc0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00059520
// 地址：0x59520
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00059520(int param_1,undefined4 param_2,void *param_3,int param_4)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;

  if (*(char *)(param_4 + 0xc) == '\0') {
    puVar5 = &DAT_00b0b0c0;
    cVar1 = *(char *)(param_4 + 0xd);
    puVar4 = &DAT_00b09fc0;
  }
  else {
    puVar5 = &DAT_00a5bec0;
    cVar1 = *(char *)(param_4 + 0xd);
    puVar4 = &DAT_00a5aec0;
  }
  if (cVar1 == '\0') {
    puVar2 = &DAT_00b09fc0;
    puVar6 = &DAT_00b0b0c0;
    iVar3 = *(int *)(param_4 + 4);
  }
  else {
    puVar2 = &DAT_00a5aec0;
    puVar6 = &DAT_00a5bec0;
    iVar3 = *(int *)(param_4 + 4);
  }
  if (iVar3 == 3) {
    memset(param_3,0,0x700);
    (*(code *)**(undefined4 **)(param_1 + 0x1514))
              ((int)param_3 + 0x700,(int)param_3 + 0x700,puVar6,0x80);
    iVar3 = *(int *)(param_4 + 4);
  }
  else {
    (*(code *)**(undefined4 **)(param_1 + 0x1514))(param_3,param_3,puVar2,0x400);
    iVar3 = *(int *)(param_4 + 4);
  }
  if (iVar3 == 1) {
    (**(code **)(*(int *)(param_1 + 0x1514) + 0x18))
              ((int)param_3 + 0x1700,(int)param_3 + 0x1700,puVar5,0x80);
    memset((void *)((int)param_3 + 0x1900),0,0x700);
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x1514) + 0x18))
              ((int)param_3 + 0x1000,(int)param_3 + 0x1000,puVar4,0x400);
  }
                    /* WARNING: Could not recover jumptable at 0x000595a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x14f0))(param_1 + 0x14c0,param_2,param_3);
  return;
}
