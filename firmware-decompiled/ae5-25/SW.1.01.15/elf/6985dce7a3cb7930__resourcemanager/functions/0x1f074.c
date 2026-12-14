// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ec30，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f074
// 地址：0x1f074
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_0001f074(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar3 = *(int *)(param_1 + 0xa8);
  iVar2 = 0;
  iVar4 = param_1;
  while( true ) {
    if (iVar2 == iVar3) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0xa4) + iVar2 * 0x10;
    local_24 = *(undefined4 *)(iVar1 + 4);
    local_20 = *(undefined4 *)(iVar1 + 8);
    local_1c = *(undefined4 *)(iVar1 + 0xc);
    iVar1 = FUN_0001ec30(&local_24,param_2,local_20,local_1c,iVar4);
    if (iVar1 != 0) break;
    iVar2 = iVar2 + 1;
  }
  return iVar1;
}
