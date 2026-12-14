// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00011a90，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011a68
// 地址：0x11a68
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00011a68(short *param_1,undefined4 *param_2,short *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short sVar3;
  undefined4 uVar4;

  if (*param_1 == 2) {
    *param_2 = 4;
    param_2[1] = *(undefined4 *)(param_1 + 2);
  }
  else {
    if (*param_1 != 10) {
      sVar3 = 0;
      *param_2 = 0;
      if (param_3 == (short *)0x0) {
        return;
      }
      goto LAB_00011a90;
    }
    *param_2 = 6;
    uVar1 = *(undefined4 *)(param_1 + 6);
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar4 = *(undefined4 *)(param_1 + 10);
    param_2[1] = *(undefined4 *)(param_1 + 4);
    param_2[2] = uVar1;
    param_2[3] = uVar2;
    param_2[4] = uVar4;
  }
  if (param_3 == (short *)0x0) {
    return;
  }
  sVar3 = param_1[1];
LAB_00011a90:
  *param_3 = sVar3;
  return;
}
