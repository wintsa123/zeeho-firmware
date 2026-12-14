// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d0a0、FUN_0002c440，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002fe60
// 地址：0x2fe60
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002fe60(int *param_1,int param_2,undefined4 param_3,int *param_4,char *param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte local_3c [4];
  int local_38;
  int local_34;
  uint uStack_30;
  uint local_2c;

  iVar2 = *(int *)(param_2 + 0x188) - (param_2 + 8);
  uVar7 = -(iVar2 * 0x10000000 >> 0x1f);
  if ((iVar2 * 0x10000000 < 0) && (*param_5 == '\0')) {
    iVar6 = FUN_0002d0a0(param_2);
    iVar4 = *param_1;
    *param_4 = iVar6 + *(int *)(*(int *)(iVar4 + 0x3a0) + 0x214) * 0x10000;
  }
  else {
    iVar4 = *param_1;
  }
  bVar1 = *(byte *)(iVar4 + 0x2f1);
  uVar5 = (uint)bVar1;
  if (uVar5 == 0) {
    if (uVar7 < (uint)(iVar2 >> 3)) {
      iVar6 = 0;
      do {
        iVar4 = FUN_0002d0a0(param_2,uVar7);
        iVar3 = uVar7 + 1;
        uVar7 = uVar7 + 2;
        local_38 = iVar6 + iVar4;
        iVar3 = FUN_0002d0a0(param_2,iVar3);
        iVar6 = iVar6 + iVar4 + iVar3;
        local_3c[0] = bVar1;
        local_34 = iVar6;
        uStack_30 = uVar5;
        local_2c = uVar5;
        FUN_0002c440(param_3,local_3c);
      } while (uVar7 < (uint)(iVar2 >> 3));
    }
    *(int *)(param_2 + 0x188) = param_2 + 8;
  }
  *param_5 = '\x01';
  return;
}
