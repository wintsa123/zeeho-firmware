// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c0b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004a03c
// 地址：0x4a03c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0004a03c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    return;
  }
  FUN_0002c0b8(param_1,0xfe,0xffff,param_4,param_4);
  if (param_2 == 2) {
    iVar1 = 0xe0;
    do {
      iVar2 = iVar1 + 1;
      FUN_0002c0b8(param_1,iVar1,0xffff);
      iVar1 = iVar2;
    } while (iVar2 != 0xf0);
  }
  return;
}
