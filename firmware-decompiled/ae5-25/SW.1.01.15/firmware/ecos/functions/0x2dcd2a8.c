// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d114ec、FUN_ram_02dccc86、FUN_ram_02e6869e，使用字符串 "===> PE_ES_Control_Sync sync_stc %lld ret:%d…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcd2a8
// 地址：0x2dcd2a8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcd2a8(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 extraout_a1;
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar4;

  uVar3 = *(undefined4 *)(param_1 + 0x6cc);
  piVar2 = *(int **)(param_1 + 0x6d0);
  uVar4 = FUN_ram_02d114ec((int)((ulonglong)param_3 * 9),
                           (int)((ulonglong)param_3 * 9 >> 0x20) + param_4 * 9,100000,0);
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((piVar2 == (int *)0x0) || (*piVar2 != 2)) {
    uVar3 = 0xffffffff;
  }
  else {
    FUN_ram_02dccc86(uVar3,uVar1,uVar4);
    uVar3 = 1;
    uVar1 = extraout_a1;
  }
  FUN_ram_02e6869e("===> PE_ES_Control_Sync  sync_stc %lld ret:%d\n",uVar1,uVar4,uVar3);
  return uVar3;
}
