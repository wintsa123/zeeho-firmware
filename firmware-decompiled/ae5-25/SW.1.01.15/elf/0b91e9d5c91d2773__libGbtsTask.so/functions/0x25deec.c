// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0025dcec、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0025deec
// 地址：0x25deec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0025deec(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)FUN_0025dcec(param_3);
  iVar3 = *piVar2;
  uVar4 = 0;
  if (iVar3 != 0) {
    if ((param_2 & 0xffff) ==
        ((int)(uint)*(ushort *)(iVar3 + 0x18) >> (param_2 * 3 - 3 & 0xff) & 7U)) {
      uVar4 = 1;
      *param_1 = *(undefined4 *)(iVar3 + (param_2 & 0xffff) * 4 + 0x18);
    }
    else {
      uVar4 = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
