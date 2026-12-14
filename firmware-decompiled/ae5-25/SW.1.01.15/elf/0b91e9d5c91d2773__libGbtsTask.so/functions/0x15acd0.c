// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrUcs2ByteStrLen、FUN_0015a980、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015acd0
// 地址：0x15acd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015acd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  uVar4 = *(undefined4 *)(param_1 + 0xa0);
  sVar2 = CsrUcs2ByteStrLen(uVar4);
  sVar3 = 3;
  if (sVar2 != 0) {
    sVar3 = sVar2 + 5;
  }
  FUN_0015a980(param_1,5,uVar4,sVar3,param_2,param_3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
