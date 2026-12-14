// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003482c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00034928
// 地址：0x34928
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_00034928(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_24;
  undefined4 uStack_20;

  iVar3 = 5;
  iVar4 = 1;
  iVar2 = 0;
  uStack_24 = (uint)param_2 & 0xffffff;
  iVar5 = param_1;
  uStack_20 = param_3;
  while( true ) {
    iVar1 = FUN_0003482c(param_1,(int)&uStack_24 + 3,1,*(undefined4 *)(param_1 + 0x74),iVar5);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar3 = iVar3 + -1;
    iVar2 = iVar4 * (uStack_24 >> 0x18 & 0x7f) + iVar2;
    if (iVar3 == 0) break;
    iVar4 = iVar4 << 7;
    if (-1 < (int)((uStack_24 >> 0x18) << 0x18)) {
      *param_2 = iVar2;
      return 0;
    }
  }
  return -0x30c;
}
