// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00294f38、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00294fac
// 地址：0x294fac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00294fac(int param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar2 = __stack_chk_guard;
  uVar4 = *(uint *)(param_1 + 4);
  uVar3 = uVar4 & *(uint *)(param_1 + 8);
  if (param_4 != 1) {
    uVar4 = uVar4 + 1;
  }
  bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + uVar3);
  uVar3 = (uint)bVar1;
  if (param_4 != 1) {
    uVar3 = (uint)CONCAT11(*(undefined1 *)
                            (*(int *)(param_1 + 0x10) + (*(uint *)(param_1 + 8) & uVar4)),bVar1);
  }
  *param_5 = uVar3;
  if (param_3 <= uVar3) {
    uVar3 = param_3;
  }
  FUN_00294f38(param_1,param_2,uVar3,param_4 + *(int *)(param_1 + 4));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
