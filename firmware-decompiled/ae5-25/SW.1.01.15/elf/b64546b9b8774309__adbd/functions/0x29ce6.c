// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000e2688、DAT_000e4c34，根据条件分支处理，使用常量 0x800，返回处理结果。
// 名称：FUN_00029ce6
// 地址：0x29ce6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined1 * FUN_00029ce6(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;

  if (param_1 < 1) {
    puVar1 = (undefined1 *)0x0;
  }
  else {
    DAT_000e2688 = 0;
    if (DAT_000e4c34 != (code *)0x0) {
      DAT_000e268c = 0;
      (*DAT_000e4c34)(0,param_1,param_2,param_3,0);
    }
    puVar1 = (undefined1 *)(*DAT_000e26a8)(param_1,param_2,param_3);
    if (DAT_000e4c34 != (code *)0x0) {
      (*DAT_000e4c34)(puVar1,param_1,param_2,param_3,1);
    }
    if ((puVar1 != (undefined1 *)0x0) && (0x800 < param_1)) {
      *puVar1 = DAT_000e4c6c;
    }
  }
  return puVar1;
}
