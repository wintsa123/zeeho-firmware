// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0006120c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003a1d8
// 地址：0x3a1d8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0003a1d8(undefined1 *param_1,int param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined1 *local_40;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  byte local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  byte local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;

  if (0 < param_7) {
    iVar1 = param_4;
    local_40 = param_1 + param_2 + 1;
    do {
      local_34 = *param_1;
      local_30 = param_1[1];
      local_32 = *local_40;
      iVar2 = iVar1 + 1;
      local_2d = local_40[-1];
      local_33 = (undefined1)((uint)local_30 + (uint)local_2d >> 1);
      local_31 = local_34;
      local_2f = local_32;
      local_2e = local_34;
      local_2c = local_32;
      local_2b = local_34;
      local_2a = local_33;
      local_29 = local_32;
      (*DAT_0006120c)(&local_34,param_3,param_5,iVar1,2,2,param_6,0,6,param_8);
      iVar1 = iVar2;
      param_3 = param_3 + 2;
      param_5 = param_5 + 1;
      param_1 = param_1 + 2;
      local_40 = local_40 + 2;
    } while (param_4 + (param_7 - 1U >> 1) + 1 != iVar2);
  }
  return;
}
