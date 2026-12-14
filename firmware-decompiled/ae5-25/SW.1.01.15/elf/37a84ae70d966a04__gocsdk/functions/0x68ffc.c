// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，包含循环遍历，读写参数对象字段。
// 名称：FUN_00068ffc
// 地址：0x68ffc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00068ffc(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  memcpy(*(void **)(param_1 + 0x3e60),*(void **)(param_1 + 0x3e64),0x82);
  iVar9 = *(int *)(param_1 + 0x3e60);
  iVar8 = 0;
  iVar7 = iVar9;
  iVar10 = param_3;
  iVar11 = param_2;
  do {
    sVar4 = *(short *)(iVar7 + 2);
    uVar1 = *(ushort *)(iVar11 + 2);
    sVar5 = *(short *)(iVar7 + 4);
    uVar2 = *(ushort *)(iVar11 + 4);
    sVar6 = *(short *)(iVar7 + 6);
    uVar3 = *(ushort *)(iVar11 + 6);
    *(uint *)(param_3 + iVar8 * 2) =
         (uint)*(ushort *)(param_2 + iVar8) * (int)*(short *)(iVar9 + iVar8);
    iVar8 = iVar8 + 8;
    *(uint *)(iVar10 + 4) = (uint)uVar1 * (int)sVar4;
    *(uint *)(iVar10 + 8) = (uint)uVar2 * (int)sVar5;
    *(uint *)(iVar10 + 0xc) = (uint)uVar3 * (int)sVar6;
    iVar7 = iVar7 + 8;
    iVar10 = iVar10 + 0x10;
    iVar11 = iVar11 + 8;
  } while (iVar8 != 0x80);
  *(uint *)(param_3 + 0x100) = (uint)*(ushort *)(param_2 + 0x80) * (int)*(short *)(iVar9 + 0x80);
  return;
}
