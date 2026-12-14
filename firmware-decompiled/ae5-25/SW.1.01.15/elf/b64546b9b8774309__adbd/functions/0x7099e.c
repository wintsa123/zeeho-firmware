// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040b64、FUN_00020568、FUN_0002043e，根据条件分支处理，返回处理结果。
// 名称：FUN_0007099e
// 地址：0x7099e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007099e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_00040b64(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = FUN_00020568();
    if ((uVar2 >> 0x18 == 0x24) && ((uVar2 & 0xfff) == 100)) {
      FUN_0002043e();
    }
  }
  return iVar1;
}
