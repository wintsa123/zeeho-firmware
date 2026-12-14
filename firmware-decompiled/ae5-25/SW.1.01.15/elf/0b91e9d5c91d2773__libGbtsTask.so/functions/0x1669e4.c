// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、__stack_chk_fail、FUN_001668ac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001669e4
// 地址：0x1669e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001669e4(int param_1,undefined4 param_2,byte param_3,byte param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x774);
  pbVar3 = (byte *)CsrPmemAlloc(4);
  *pbVar3 = **(byte **)(iVar5 + 0xc) & 0xf0 | 3;
  pbVar3[1] = *(byte *)(*(int *)(iVar5 + 0xc) + 1) & 0x3f;
  bVar1 = *(byte *)(*(int *)(iVar5 + 0xc) + 1);
  if ((bVar1 & 0x3b) == 3 || ((bVar1 & 0x3f) - 5 & 0xfb) == 0) {
    pbVar3[2] = param_4;
    uVar4 = 4;
    iVar5 = 3;
  }
  else {
    uVar4 = 3;
    iVar5 = 2;
  }
  pbVar3[iVar5] = param_3;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pbVar3,iVar2,uVar4);
  }
  FUN_001668ac(param_1,param_2,uVar4,pbVar3);
  return;
}
