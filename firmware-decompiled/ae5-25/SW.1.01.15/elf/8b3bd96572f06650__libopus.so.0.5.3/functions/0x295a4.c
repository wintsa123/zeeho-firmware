// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fff、0x400、0x647f。
// 名称：FUN_000295a4
// 地址：0x295a4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_000295a4(int *param_1,int param_2,short *param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  short *psVar6;
  int iVar7;

  if (0 < param_4 >> 1) {
    iVar4 = *param_1;
    iVar3 = param_1[1];
    psVar6 = param_3 + (param_4 >> 1) * 2;
    puVar5 = (undefined2 *)(param_2 + -2);
    do {
      uVar1 = 0x7fff;
      iVar7 = *param_3 * 0x400 - iVar4;
      iVar7 = (int)((uint6)((int6)iVar7 * -0x647f + (int6)iVar7 * 0x10000) >> 0x10);
      iVar2 = iVar4 + iVar7;
      iVar4 = *param_3 * 0x400 + iVar7;
      iVar2 = iVar2 + iVar3;
      iVar7 = (int)((ulonglong)((longlong)(param_3[1] * 0x400 - iVar3) * 0x2690) >> 0x10);
      iVar3 = iVar7 + param_3[1] * 0x400;
      iVar2 = (iVar2 + iVar7 >> 10) + 1;
      iVar7 = iVar2 >> 1;
      if ((iVar2 < 0x10000) && (uVar1 = 0x8000, -0x8001 < iVar7)) {
        uVar1 = (undefined2)iVar7;
      }
      param_3 = param_3 + 2;
      puVar5 = puVar5 + 1;
      *puVar5 = uVar1;
    } while (psVar6 != param_3);
    *param_1 = iVar4;
    param_1[1] = iVar3;
  }
  return;
}
