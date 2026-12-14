// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085074、FUN_0009ee90、FUN_0009ea74，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008fda0
// 地址：0x8fda0
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0008fda0(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_00085074(param_1,0);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0009ee90(iVar1,param_2,0x3ff);
    FUN_0009ea74(iVar1);
  }
  *(undefined1 *)(param_2 + (uVar2 & ~((int)uVar2 >> 0x1f))) = 0;
  return uVar2;
}
