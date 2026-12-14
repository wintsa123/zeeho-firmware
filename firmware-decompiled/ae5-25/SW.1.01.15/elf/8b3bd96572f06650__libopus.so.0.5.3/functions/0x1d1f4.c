// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a0a0、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d1f4
// 地址：0x1d1f4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001d1f4(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,undefined4 param_9,int param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  bool bVar8;
  int local_3c;

  local_3c = 0;
  while( true ) {
    if (param_10 <= param_8 && param_2 < param_3) {
      iVar5 = param_2;
      piVar6 = (int *)(param_6 + param_2 * 4);
      do {
        if ((*piVar6 < 8) && (*(int *)(param_7 + iVar5 * 4) == local_3c)) {
          iVar3 = *(int *)(param_1 + 8);
          iVar4 = 0;
          do {
            iVar1 = (int)(~(uint)*(ushort *)(param_5 + (iVar3 * iVar4 + iVar5) * 2) << 0x10) >> 0x1f
            ;
            FUN_0001a0a0(param_9,-iVar1,1);
            iVar3 = *(int *)(param_1 + 8);
            iVar2 = iVar4 * iVar3 + iVar5;
            iVar4 = iVar4 + 1;
            *(short *)(param_4 + iVar2 * 2) =
                 (short)(iVar1 * -0x400 + -0x200 >> (*piVar6 + 1U & 0xff)) +
                 *(short *)(param_4 + iVar2 * 2);
          } while (iVar4 < param_10);
          iVar3 = -(param_10 + -1);
          if (param_10 < 1) {
            iVar3 = 0;
          }
          param_8 = iVar3 + param_8 + -1;
        }
        iVar5 = iVar5 + 1;
        bVar8 = SBORROW4(param_8,param_10);
        iVar3 = param_8 - param_10;
        bVar7 = param_8 == param_10;
        if (param_10 <= param_8) {
          bVar8 = SBORROW4(param_3,iVar5);
          iVar3 = param_3 - iVar5;
          bVar7 = param_3 == iVar5;
        }
        piVar6 = piVar6 + 1;
      } while (!bVar7 && iVar3 < 0 == bVar8);
    }
    if (local_3c != 0) break;
    local_3c = 1;
  }
  return;
}
