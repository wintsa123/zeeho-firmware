// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CoreWindowStack_BackgroundSetColor，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00066a18
// 地址：0x66a18
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00066a18(int *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;

  local_c = param_5;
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
      local_b = param_2;
      local_a = param_3;
      local_9 = param_4;
      uVar1 = CoreWindowStack_BackgroundSetColor(*(int *)(iVar2 + 0x58),&local_c);
    }
  }
  return uVar1;
}
