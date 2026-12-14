// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x51c、0x208、0x520。
// 名称：FUN_00023b40
// 地址：0x23b40
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00023b40(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;

  iVar1 = *(int *)(**(int **)(param_1 + 0x28) + 0x51c);
  if ((iVar1 != 0) && (pcVar2 = *(code **)(iVar1 + 0x208), pcVar2 != (code *)0x0)) {
    (*pcVar2)(*(undefined4 *)(**(int **)(param_1 + 0x28) + 0x520),2,param_1 + 0x44c,param_1 + 0x450,
              param_1 + 0x454,param_2,param_3);
  }
  return;
}
