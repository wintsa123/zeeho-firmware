// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000、0x10000、0xffffffc0。
// 名称：FUN_000454e8
// 地址：0x454e8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_000454e8(int param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar3 = param_1 + param_2 * 0xcc;
  iVar6 = *(int *)(iVar3 + 4);
  if (iVar6 != 0) {
    iVar2 = param_2 * 0xcc + 8;
    iVar3 = *(int *)(iVar3 + 200);
    iVar8 = param_1 + iVar2;
    lVar1 = (longlong)iVar3 * (longlong)*(int *)(param_1 + iVar2);
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    uVar4 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    iVar6 = iVar6 + -1;
    *(uint *)(iVar8 + 4) = uVar4;
    *(uint *)(iVar8 + 8) = uVar4 + 0x20 & 0xffffffc0;
    if (iVar6 != 0) {
      iVar2 = iVar8 + 0x18;
      while( true ) {
        lVar1 = (longlong)iVar3 * (longlong)*(int *)(iVar2 + -0xc);
        lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
        uVar5 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
        iVar7 = uVar5 - uVar4;
        if (iVar7 < 0) {
          iVar7 = uVar4 - uVar5;
        }
        if (iVar7 < 0x80) {
          uVar5 = uVar4;
        }
        iVar6 = iVar6 + -1;
        *(uint *)(iVar2 + -8) = uVar5;
        *(uint *)(iVar2 + -4) = uVar5 + 0x20 & 0xffffffc0;
        if (iVar6 == 0) break;
        uVar4 = *(uint *)(iVar8 + 4);
        iVar2 = iVar2 + 0xc;
      }
    }
  }
  return;
}
