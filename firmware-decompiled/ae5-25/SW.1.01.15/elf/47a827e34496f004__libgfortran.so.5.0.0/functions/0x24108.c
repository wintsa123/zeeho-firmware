// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fegetround，根据条件分支处理，返回处理结果。
// 名称：FUN_00024108
// 地址：0x24108
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00024108(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fegetround();
  if (iVar1 == 0x800000) {
    uVar2 = 1;
  }
  else {
    if (0x800000 < iVar1) {
      if (iVar1 == 0xc00000) {
        uVar2 = 3;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    if (iVar1 == 0) {
      return 2;
    }
    if (iVar1 == 0x400000) {
      uVar2 = 4;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
