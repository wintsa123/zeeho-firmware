// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000326a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00032840
// 地址：0x32840
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00032840(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  bVar1 = *(byte *)(param_1 + 5);
  param_3 = param_2 + param_3;
  iVar4 = *(int *)(param_1 + 0x38);
  bVar2 = *(byte *)(param_1 + 6);
  uVar7 = *(int *)(*(int *)(param_1 + 0x34) + 0x24) + iVar4;
  if (param_3 <= param_2) {
    return 0;
  }
  iVar8 = 0;
  uVar3 = 0;
  uVar9 = 0;
  do {
    uVar5 = *(uint *)(*param_4 + param_2 * 4);
    if (uVar5 < uVar7 && iVar4 + bVar1 + 8 + (uint)bVar2 <= uVar5) {
      iVar8 = iVar8 + 1;
      uVar6 = (uint)*(ushort *)(*param_5 + param_2 * 2);
      if (uVar5 + uVar6 == uVar9) {
        uVar3 = uVar6 + uVar3;
      }
      else {
        if (uVar9 != 0) {
          FUN_000326a8(param_1,uVar9 - iVar4 & 0xffff,uVar3 & 0xffff);
        }
        uVar3 = uVar6;
        if (uVar7 < uVar5 + uVar6) {
          return 0;
        }
      }
      uVar9 = uVar5;
    }
    param_2 = param_2 + 1;
    if (param_3 == param_2) {
      if (uVar9 != 0) {
        FUN_000326a8(param_1,uVar9 - iVar4 & 0xffff,uVar3 & 0xffff);
      }
      return iVar8;
    }
  } while( true );
}
