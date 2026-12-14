// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000806e4，操作全局量 DAT_000da64b、DAT_000da64c，根据条件分支处理，返回处理结果。
// 名称：FUN_00080724
// 地址：0x80724
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 * FUN_00080724(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;

  puVar2 = &DAT_000da64b;
  if (param_1 < 0) {
    puVar2 = &DAT_000da64c;
    DAT_000da64b = 0x2d;
    uVar3 = 10;
    param_1 = -param_1;
    uVar1 = 0x2d;
  }
  else {
    uVar3 = 0xb;
    uVar1 = param_4;
  }
  puVar2 = (undefined1 *)FUN_000806e4(param_1,puVar2,uVar3,uVar1,param_4);
  *puVar2 = 0;
  return &DAT_000da64b;
}
