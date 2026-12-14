// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CoreGraphicsStateClient_DrawLines、CoreGraphicsStateClient_FillRectangles，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000628f0
// 地址：0x628f0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000628f0(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    uVar2 = 0x192fa3ac;
  }
  else if (*(int *)(iVar1 + 0x68) == 0) {
    uVar2 = 0x192fa3bd;
  }
  else if ((*(int *)(iVar1 + 0x3c) == 0) || (*(int *)(iVar1 + 0x40) == 0)) {
    uVar2 = 0x192fa3b0;
  }
  else {
    if (*(char *)(iVar1 + 0x6c) == '\0') {
      if ((param_3 != param_5 && param_2 != param_4) || ((*(uint *)(iVar1 + 0x1b8) & 4) != 0)) {
        local_20 = param_4 + *(int *)(iVar1 + 0x14);
        local_28 = param_2 + *(int *)(iVar1 + 0x14);
        local_24 = param_3 + *(int *)(iVar1 + 0x18);
        local_1c = *(int *)(iVar1 + 0x18) + param_5;
        CoreGraphicsStateClient_DrawLines(iVar1 + 0x42c,&local_28,1);
        return 0;
      }
      if (param_4 < param_2) {
        local_20 = param_2 - param_4;
      }
      else {
        local_20 = param_4 - param_2;
        param_4 = param_2;
      }
      local_20 = local_20 + 1;
      local_1c = param_5;
      if (param_3 <= param_5) {
        local_1c = param_5 - param_3;
      }
      local_28 = param_4 + *(int *)(iVar1 + 0x14);
      if (param_5 < param_3) {
        local_1c = param_3 - param_5;
        param_3 = param_5;
      }
      local_1c = local_1c + 1;
      local_24 = *(int *)(iVar1 + 0x18) + param_3;
      CoreGraphicsStateClient_FillRectangles(iVar1 + 0x42c,&local_28,1);
      return 0;
    }
    uVar2 = 0x192fa3b4;
  }
  return uVar2;
}
