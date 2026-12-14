// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strzcmp16，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00024984
// 地址：0x24984
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

bool FUN_00024984(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)(param_1 + -0xc);
  }
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint *)(param_2 + -0xc);
  }
  iVar1 = strzcmp16(param_1,(uVar2 >> 1) - 1,param_2,(uVar3 >> 1) - 1,param_4);
  return iVar1 == 0;
}
