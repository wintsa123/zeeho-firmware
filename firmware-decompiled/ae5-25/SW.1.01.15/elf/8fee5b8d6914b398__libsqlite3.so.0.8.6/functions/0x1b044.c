// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、memcpy，操作全局量 LAB_0001b07e、LAB_0001b0a4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b044
// 地址：0x1b044
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001b044(int param_1,void *param_2,int param_3,int *param_4,int *param_5,void *param_6)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  size_t __n;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ushort *puVar11;
  bool bVar12;

  iVar9 = *param_4;
  iVar8 = *param_5;
  if (iVar8 < 1 && param_3 < 1) {
    __n = 0;
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    puVar11 = (ushort *)((int)param_6 + -2);
    iVar5 = 0;
    iVar4 = 0;
LAB_0001b07e:
    do {
      if (iVar4 < param_3) {
        uVar3 = *(ushort *)((int)param_2 + iVar4 * 2);
        if (iVar5 < iVar8) {
          uVar2 = *(ushort *)(iVar9 + iVar5 * 2);
          uVar6 = *(uint *)(param_1 + (uint)uVar3 * 4);
          uVar10 = *(uint *)(param_1 + (uint)uVar2 * 4);
          if (uVar10 <= uVar6) {
            uVar3 = uVar2;
            goto LAB_0001b0a4;
          }
        }
        else {
          uVar6 = *(uint *)(param_1 + (uint)uVar3 * 4);
        }
        iVar4 = iVar4 + 1;
      }
      else {
        uVar3 = *(ushort *)(iVar9 + iVar5 * 2);
        uVar10 = *(uint *)(param_1 + (uint)uVar3 * 4);
LAB_0001b0a4:
        iVar5 = iVar5 + 1;
        uVar6 = uVar10;
      }
      iVar7 = iVar7 + 1;
      puVar11 = puVar11 + 1;
      *puVar11 = uVar3;
      if (iVar4 < param_3) {
        if (*(uint *)(param_1 + (uint)*(ushort *)((int)param_2 + iVar4 * 2) * 4) != uVar6)
        goto LAB_0001b07e;
        iVar4 = iVar4 + 1;
      }
      bVar12 = SBORROW4(iVar4,param_3);
      iVar1 = iVar4 - param_3;
      if (param_3 <= iVar4) {
        bVar12 = SBORROW4(iVar5,iVar8);
        iVar1 = iVar5 - iVar8;
      }
    } while (iVar1 < 0 != bVar12);
    __n = iVar7 * 2;
  }
  *param_4 = (int)param_2;
  *param_5 = iVar7;
  memcpy(param_2,param_6,__n);
  return;
}
