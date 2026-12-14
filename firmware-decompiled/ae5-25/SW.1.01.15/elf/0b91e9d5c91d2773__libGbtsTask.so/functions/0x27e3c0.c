// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0027e3c0
// 地址：0x27e3c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0027e3c0(int param_1,int *param_2,undefined2 param_3,undefined2 param_4,short param_5,
                 int param_6)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar3 = __stack_chk_guard;
  iVar5 = *param_2;
  *(short *)(param_6 + 0x10) = param_5;
  *(undefined2 *)(param_6 + 0xe) = param_3;
  *(undefined2 *)(param_6 + 0x12) = param_4;
  if (iVar5 != 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_6 + 4) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_6 + 8) = uVar4;
    *(byte *)(param_6 + 0xc) = *(byte *)(*param_2 + 7) >> 1;
    if (param_5 == 0) {
      iVar5 = *param_2;
      *(byte *)(param_6 + 0xd) = *(byte *)(iVar5 + 0x34) & 0xf;
      iVar5 = *(int *)(iVar5 + 0x4c);
      uVar2 = *(undefined2 *)(*param_2 + 0x46);
      uVar1 = *(undefined2 *)(iVar5 + 10);
      *(undefined2 *)(param_6 + 0x16) = *(undefined2 *)(iVar5 + 8);
      *(undefined2 *)(param_6 + 0x14) = uVar2;
      *(undefined2 *)(param_6 + 0x18) = uVar1;
    }
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
