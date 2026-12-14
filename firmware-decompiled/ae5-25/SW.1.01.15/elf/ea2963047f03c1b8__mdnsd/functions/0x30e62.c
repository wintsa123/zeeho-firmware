// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00030e62
// 地址：0x30e62
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00030e62(int param_1,int *param_2,uint *param_3,int *param_4,int *param_5,int *param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar2 = *(int *)(param_1 + 0x20);
  iVar5 = iVar2 + 9;
  if (param_2 != (int *)0x0) {
    iVar3 = 0;
    if (*(char *)(iVar2 + 8) != '\0') {
      iVar3 = iVar5;
    }
    *param_2 = iVar3;
  }
  bVar1 = *(byte *)(iVar2 + 8);
  uVar4 = (uint)*(byte *)(iVar5 + (uint)bVar1);
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar4;
  }
  iVar5 = iVar5 + (uint)bVar1 + 1;
  if (param_4 != (int *)0x0) {
    *param_4 = iVar5;
  }
  iVar5 = uVar4 + iVar5;
  if (param_5 != (int *)0x0) {
    *param_5 = (uint)*(ushort *)(param_1 + 0xc) - (iVar5 - (iVar2 + 4));
  }
  if (param_6 != (int *)0x0) {
    *param_6 = iVar5;
  }
  return;
}
