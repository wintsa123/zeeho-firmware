// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0007a5b2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007a524
// 地址：0x7a524
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0007a524(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  iVar6 = *(int *)(param_1 + 0x2c);
  iVar3 = *(int *)(iVar6 + 8);
  iVar1 = *(int *)(iVar6 + (uint)*(byte *)(iVar6 + 0x24) * 4 + 0x1c);
  if (0 < iVar3) {
    iVar4 = *(int *)(iVar6 + 4);
    iVar8 = 0;
    do {
      if (0 < iVar4) {
        uVar7 = 0;
        iVar2 = 0;
        iVar3 = 0;
        puVar5 = (undefined1 *)(param_2[8] * iVar8 + *param_2);
        do {
          while( true ) {
            uVar7 = (uint)(*(char *)(iVar8 * iVar4 + iVar1 + iVar2) == -1) << (7U - iVar3 & 0xff) &
                    0xff | uVar7;
            if ((iVar3 != 7) && (iVar4 + -1 != iVar2)) break;
            *puVar5 = (char)uVar7;
            iVar2 = iVar2 + 1;
            iVar4 = *(int *)(iVar6 + 4);
            uVar7 = 0;
            iVar3 = 0;
            puVar5 = puVar5 + 1;
            if (iVar4 <= iVar2) goto LAB_0007a5b2;
          }
          iVar2 = iVar2 + 1;
          iVar3 = iVar3 + 1;
        } while (iVar2 < iVar4);
LAB_0007a5b2:
        iVar3 = *(int *)(iVar6 + 8);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar3);
  }
  return;
}
