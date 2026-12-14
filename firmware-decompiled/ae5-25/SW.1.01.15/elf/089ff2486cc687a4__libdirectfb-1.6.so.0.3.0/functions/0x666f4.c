// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CoreWindowStack_CursorWarp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000666f4
// 地址：0x666f4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000666f4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 uStack_c;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    uVar1 = 0x192fa3ac;
  }
  else {
    if (*(int *)(iVar2 + 0x44) == 0) {
      return 0x192fa3af;
    }
    uVar1 = 0;
    if (*(int *)(iVar2 + 0x58) != 0) {
      local_10 = param_2;
      uStack_c = param_3;
      uVar1 = CoreWindowStack_CursorWarp(*(int *)(iVar2 + 0x58),&local_10);
    }
  }
  return uVar1;
}
