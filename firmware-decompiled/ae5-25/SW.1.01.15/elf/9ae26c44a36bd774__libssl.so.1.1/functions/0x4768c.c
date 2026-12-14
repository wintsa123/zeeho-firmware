// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x10a、0x108、0x120。
// 名称：FUN_0004768c
// 地址：0x4768c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0004768c(int param_1,undefined1 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  short sVar2;

  iVar1 = *(int *)(param_1 + 0x80);
  if (param_4 == 0) {
    sVar2 = *(short *)(iVar1 + 0x10a);
    *(short *)(iVar1 + 0x10a) = sVar2 + 1;
    *(short *)(iVar1 + 0x108) = sVar2;
  }
  else {
    sVar2 = *(short *)(iVar1 + 0x108);
  }
  *(undefined1 *)(iVar1 + 0x120) = param_2;
  *(short *)(iVar1 + 0x128) = sVar2;
  *(int *)(iVar1 + 300) = param_4;
  *(undefined4 *)(iVar1 + 0x130) = param_5;
  *(undefined4 *)(iVar1 + 0x124) = param_3;
  return;
}
