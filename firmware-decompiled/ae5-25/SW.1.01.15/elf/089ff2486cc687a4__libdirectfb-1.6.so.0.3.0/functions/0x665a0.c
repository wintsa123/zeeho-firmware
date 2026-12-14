// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CoreWindowStack_CursorSetShape，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000665a0
// 地址：0x665a0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000665a0(int *param_1,int *param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_10;
  uint uStack_c;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    uVar2 = 0x192fa3ac;
  }
  else {
    if (param_2 == (int *)0x0) {
      return 0x192fa3b1;
    }
    if (*(int *)(iVar1 + 0x44) == 0) {
      return 0x192fa3af;
    }
    uVar2 = 0;
    if (*(int *)(iVar1 + 0x58) != 0) {
      if ((int)(param_3 | param_4) < 0) {
        return 0x192fa3b1;
      }
      iVar3 = *(int *)(*param_2 + 0x68);
      if (*(int *)(iVar3 + 0xd0) <= (int)param_3) {
        return 0x192fa3b1;
      }
      if (*(int *)(iVar3 + 0xd4) <= (int)param_4) {
        return 0x192fa3b1;
      }
      local_10 = param_3;
      uStack_c = param_4;
      uVar2 = CoreWindowStack_CursorSetShape(*(int *)(iVar1 + 0x58),iVar3,&local_10);
    }
  }
  return uVar2;
}
