// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4194b9d2、LZCOUNT、FUN_4194b822、FUN_4194b7e8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4194ba98
// 地址：0x4194ba98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194ba98(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 != param_2) {
    FUN_4194b9d2(param_1,param_2,(0x1f - LZCOUNT(param_2 - param_1 >> 3)) * 2,param_3);
    if (param_2 - param_1 < 0x81) {
      FUN_4194b822(param_1,param_2,param_3,param_4);
      return;
    }
    iVar1 = param_1 + 0x80;
    FUN_4194b822(param_1,iVar1,param_3);
    for (; param_2 != iVar1; iVar1 = iVar1 + 8) {
      FUN_4194b7e8(iVar1,param_3);
    }
  }
  return;
}
