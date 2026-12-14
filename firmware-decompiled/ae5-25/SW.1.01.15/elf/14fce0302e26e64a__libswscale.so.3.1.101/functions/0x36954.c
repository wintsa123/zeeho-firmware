// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0006120c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00036954
// 地址：0x36954
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00036954(byte *param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 int param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte local_34;
  byte local_33;
  byte local_32;
  byte local_31;
  undefined1 local_30;
  byte local_2f;
  byte local_2e;
  undefined1 local_2d;
  byte local_2c;
  byte local_2b;
  byte local_2a;
  byte local_29;

  if (0 < param_7) {
    iVar1 = param_4;
    pbVar3 = param_1 + param_2 + 1;
    do {
      local_32 = param_1[1];
      local_34 = pbVar3[-1];
      local_2a = *pbVar3;
      iVar2 = iVar1 + 1;
      local_33 = *param_1;
      local_30 = (undefined1)((uint)local_33 + (uint)local_2a >> 1);
      local_31 = local_34;
      local_2f = local_32;
      local_2e = local_34;
      local_2d = local_30;
      local_2c = local_32;
      local_2b = local_34;
      local_29 = local_32;
      (*DAT_0006120c)(&local_34,param_3,param_5,iVar1,2,2,param_6,0,6,param_8);
      iVar1 = iVar2;
      param_3 = param_3 + 2;
      param_5 = param_5 + 1;
      pbVar3 = pbVar3 + 2;
      param_1 = param_1 + 2;
    } while (param_4 + (param_7 - 1U >> 1) + 1 != iVar2);
  }
  return;
}
