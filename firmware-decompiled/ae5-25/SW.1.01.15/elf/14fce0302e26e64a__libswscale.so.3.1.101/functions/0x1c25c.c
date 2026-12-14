// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1000、0xffffc000、0x3fff。
// 名称：FUN_0001c25c
// 地址：0x1c25c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001c25c(int param_1,int param_2,int *param_3,int param_4,int param_5)

{
  int *piVar2;
  int *piVar1;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;

  if (0 < param_5) {
    iVar6 = 0;
    do {
      if (param_2 < 1) {
        uVar3 = 0;
      }
      else {
        psVar7 = (short *)(param_1 + -2);
        iVar4 = 0x1000;
        piVar1 = param_3;
        do {
          piVar2 = piVar1 + 1;
          psVar7 = psVar7 + 1;
          iVar4 = (int)*(short *)(*piVar1 + iVar6) * (int)*psVar7 + iVar4;
          piVar1 = piVar2;
        } while (piVar2 != param_3 + param_2);
        uVar5 = iVar4 >> 0xd;
        if ((uVar5 & 0xffffc000) == 0) {
          uVar3 = (ushort)uVar5;
        }
        else {
          uVar3 = (ushort)((int)-uVar5 >> 0x1f) & 0x3fff;
        }
      }
      *(ushort *)(param_4 + iVar6) = uVar3;
      iVar6 = iVar6 + 2;
    } while (param_5 * 2 != iVar6);
  }
  return;
}
