// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002249c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022510
// 地址：0x22510
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00022510(int param_1,int param_2,int param_3,undefined8 *param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;

  bVar1 = *(byte *)(param_1 + 0x16);
  iVar4 = *(int *)(param_2 + 0x18);
  uVar5 = FUN_0002249c((uint)bVar1,iVar4);
  *param_4 = uVar5;
  if (*(char *)(param_1 + 0x14) != '\0') {
    piVar2 = (int *)((int)param_4 + 4);
    iVar3 = 0;
    iVar4 = param_3 * (uint)bVar1 + iVar4;
    do {
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
      *piVar2 = (uint)*(byte *)(iVar4 + 0xd) * 0x10000 + (uint)*(byte *)(iVar4 + 0xc) * 0x1000000 +
                (uint)*(byte *)(iVar4 + 0xf) + (uint)*(byte *)(iVar4 + 0xe) * 0x100;
      iVar4 = iVar4 + 4;
    } while (iVar3 < (int)((uint)*(byte *)(param_1 + 0x14) * 2));
  }
  return;
}
