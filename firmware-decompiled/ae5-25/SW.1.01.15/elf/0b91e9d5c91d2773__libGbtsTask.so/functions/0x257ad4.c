// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00257a64、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00257ad4
// 地址：0x257ad4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00257ad4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = __stack_chk_guard;
  iVar3 = FUN_00257a64(param_3);
  uVar5 = iVar3 + 1U & 0xffff;
  iVar3 = param_2 + uVar5;
  if (param_1 < iVar3) {
    bVar2 = false;
  }
  else {
    uVar4 = (uint)*(byte *)(param_3 + uVar5 + param_4);
    if (uVar4 != 0) {
      iVar3 = uVar5 + (param_2 + uVar4 & 0xffff);
    }
    bVar2 = param_1 == iVar3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
