// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00058b80、FUN_00068be0、FUN_00057dbc、FUN_00057dc8、FUN_0007c488，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00058bb8
// 地址：0x58bb8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00058bb8(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int local_86c;
  undefined4 local_868;
  undefined1 auStack_864 [512];
  undefined1 auStack_664 [1600];
  int local_24;

  local_24 = __stack_chk_guard;
  local_86c = param_3;
  iVar1 = FUN_00058b80();
  if (iVar1 == 0) {
    puVar3 = param_2;
    if ((*(short *)(param_1 + 0x14) == 1) && (*(int *)(param_1 + 0x4c) == 1)) {
      puVar3 = auStack_664;
      FUN_00068be0(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x44),param_2,param_3,
                   puVar3,&local_86c);
    }
    uVar4 = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x5c) = 1;
    iVar1 = FUN_00057dbc(uVar4);
    FUN_00057dc8(uVar4,iVar1 + local_86c);
    FUN_0007c488(*(undefined4 *)(param_1 + 0x58),puVar3,local_86c);
    while (uVar2 = FUN_0007c434(*(undefined4 *)(param_1 + 0x58)), 0x7f < uVar2) {
      local_868 = 0;
      FUN_0007c5b0(*(undefined4 *)(param_1 + 0x58),&local_868,auStack_864,0x80);
      FUN_00057628(*(undefined4 *)(param_1 + 0x60),local_868);
      FUN_0007c53c(*(undefined4 *)(param_1 + 0x58),0xffffffc0);
    }
    iVar1 = 0;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
