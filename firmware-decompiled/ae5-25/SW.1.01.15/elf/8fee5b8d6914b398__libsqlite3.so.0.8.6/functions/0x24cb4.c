// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024944、sqlite3_stricmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024cb4
// 地址：0x24cb4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool FUN_00024cb4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  uVar4 = 0;
  if (*(short *)(param_2 + 0x32) != 0) {
    iVar6 = 0;
    do {
      sVar1 = *(short *)(*(int *)(param_1 + 4) + iVar6 * 2);
      if (sVar1 != *(short *)(*(int *)(param_2 + 4) + iVar6 * 2)) {
        return false;
      }
      if (sVar1 == -2) {
        iVar5 = iVar6 * 0x14;
        iVar2 = *(int *)(*(int *)(*(int *)(param_2 + 0x28) + 4) + iVar5);
        iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x28) + 4) + iVar5);
        if (iVar3 == 0 || iVar2 == 0) {
          if (iVar2 != iVar3) {
            return false;
          }
        }
        else {
          iVar2 = FUN_00024944(iVar2,iVar3,0xffffffff,iVar5,param_4);
          if (iVar2 != 0) {
            return false;
          }
        }
      }
      if (*(char *)(*(int *)(param_2 + 0x1c) + iVar6) != *(char *)(*(int *)(param_1 + 0x1c) + iVar6)
         ) {
        return false;
      }
      iVar2 = iVar6 * 4;
      iVar3 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      iVar2 = sqlite3_stricmp(*(undefined4 *)(*(int *)(param_2 + 0x20) + iVar3),
                              *(undefined4 *)(*(int *)(param_1 + 0x20) + iVar2));
      if (iVar2 != 0) {
        return false;
      }
      uVar4 = (uint)*(ushort *)(param_2 + 0x32);
    } while (iVar6 < (int)uVar4);
  }
  iVar6 = *(int *)(param_2 + 0x24);
  iVar2 = *(int *)(param_1 + 0x24);
  if (iVar2 == 0 || iVar6 == 0) {
    return iVar6 == iVar2;
  }
  iVar6 = FUN_00024944(iVar6,iVar2,0xffffffff,uVar4,param_4);
  return iVar6 == 0;
}
