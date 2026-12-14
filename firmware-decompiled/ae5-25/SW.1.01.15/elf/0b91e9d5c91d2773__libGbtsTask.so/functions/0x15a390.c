// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015a390
// 地址：0x15a390
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015a390(int param_1,undefined1 param_2,int param_3,int param_4,char param_5,
                 undefined2 *param_6,undefined2 *param_7)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  int iVar6;

  iVar3 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0xc4);
  uVar4 = *(undefined4 *)(param_1 + 0x48);
  *param_6 = *(undefined2 *)(param_1 + 0x42);
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined2 *)(param_1 + 0x42) = 0;
  if (*(char *)(param_1 + 0xe) == '\a') {
    if (*(char *)(param_1 + 0xcf) == '\x01') {
      if (param_5 == -0x75) {
        param_5 = '\a';
      }
      else {
        *(undefined1 *)(param_1 + 0xcf) = 4;
        *(undefined1 *)(param_1 + 0xd0) = 4;
      }
    }
    *(undefined1 *)(iVar6 + 1) = param_2;
    uVar2 = *(ushort *)(param_1 + 0x38);
    *(undefined4 *)(iVar6 + 0x2c) = 0;
    *(undefined4 *)(iVar6 + 0x34) = 0;
    param_3 = (uint)uVar2 - param_3;
    if ((uVar2 < 0xff01) || (param_3 < 0xff01)) {
      uVar5 = (undefined2)param_3;
    }
    else {
      uVar5 = 0xff00;
    }
    *param_7 = uVar5;
  }
  else {
    param_4 = (uint)*(ushort *)(param_1 + 0x38) - param_4;
    if ((*(ushort *)(param_1 + 0x38) < 0xff01) || (param_4 < 0xff01)) {
      uVar5 = (undefined2)param_4;
    }
    else {
      uVar5 = 0xff00;
    }
    *param_7 = uVar5;
  }
  iVar6 = __stack_chk_guard;
  uVar1 = *(undefined1 *)(param_1 + 0xe);
  *(char *)(param_1 + 0xe) = param_5;
  *(undefined1 *)(param_1 + 0xf) = uVar1;
  if (iVar3 != iVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
