// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014adc、FUN_00017cdc、p，使用字符串 "<6>init: processing action %p (%s) "，并访问全局量 DAT_0002d638，根据条件分支处理。
// 名称：FUN_00013110
// 地址：0x13110
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00013110(void)

{
  undefined4 uVar1;

  if (((DAT_0002d638 == 0) || (DAT_0002d63c == (int *)0x0)) ||
     (DAT_0002d63c == *(int **)(DAT_0002d638 + 0x24))) {
    DAT_0002d638 = FUN_00014adc();
    DAT_0002d63c = (int *)0x0;
    if (DAT_0002d638 == 0) {
      DAT_0002d63c = (int *)0x0;
      return;
    }
    FUN_00017cdc(6,"<6>init: processing action %p (%s)\n",DAT_0002d638,
                 *(undefined4 *)(DAT_0002d638 + 0x1c));
    DAT_0002d63c = *(int **)(DAT_0002d638 + 0x20);
    if ((DAT_0002d63c != (int *)0x0) && (DAT_0002d63c == (int *)(DAT_0002d638 + 0x20))) {
      DAT_0002d63c = (int *)0x0;
    }
  }
  else {
    DAT_0002d63c = (int *)*DAT_0002d63c;
    if ((DAT_0002d63c != (int *)0x0) && (DAT_0002d63c == (int *)(DAT_0002d638 + 0x20))) {
      DAT_0002d63c = (int *)0x0;
    }
  }
  if (DAT_0002d63c == (int *)0x0) {
    return;
  }
  uVar1 = (**(code **)((int)DAT_0002d63c + 8))
                    (*(undefined4 *)((int)DAT_0002d63c + 0xc),(int)DAT_0002d63c + 0x10);
  FUN_00017cdc(6,"<6>init: command \'%s\' r=%d\n",*(undefined4 *)((int)DAT_0002d63c + 0x10),uVar1);
  return;
}
