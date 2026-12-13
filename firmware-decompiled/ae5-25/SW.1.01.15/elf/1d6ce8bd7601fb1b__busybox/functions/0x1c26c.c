// 功能：功能未能确认；函数体调用了 FUN_00097786。
// 名称：FUN_0001c26c
// 地址：0x1c26c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001c26c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = 0;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[4] = 0;
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  param_1[7] = 0;
  param_1[8] = uVar1;
  param_1[9] = uVar2;
  param_1[10] = uVar3;
  FUN_00097786(param_2,0x80247009,param_1,"RTC_RD_TIME");
  param_1[8] = 0xffffffff;
  return;
}
