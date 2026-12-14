// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c7c1c、FUN_00049468、FUN_00020a34、FUN_0005913e、FUN_00051624，使用字符串 "P2P: Fall back to GO Negotiation"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000519ec
// 地址：0x519ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000519ec(int *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;

  piVar11 = *(int **)(*param_1 + 100);
  piVar5 = *(int **)(*param_1 + 0x68);
  if (piVar5 != (int *)0x0) {
    param_1 = piVar5;
  }
  FUN_000c7c1c(piVar11);
  uVar3 = 0;
  if (param_2 != 0) {
    uVar3 = FUN_00049468(param_1,1);
  }
  FUN_00020a34(piVar11,2,"P2P: Fall back to GO Negotiation");
  iVar7 = piVar11[0x319];
  iVar6 = piVar11[0x32f];
  iVar8 = piVar11[0x31a];
  bVar1 = *(byte *)((int)piVar11 + 0xc49);
  iVar9 = piVar11[0x330];
  bVar2 = *(byte *)(piVar11 + 0x312);
  uVar12 = (uint)bVar2;
  iVar13 = piVar11[0x2d8];
  iVar10 = piVar11[0x318];
  uVar4 = FUN_0005913e(*(undefined4 *)(*piVar11 + 0x60));
  FUN_00051624(piVar11,(int)piVar11 + 0xb96,piVar11 + 0x2d5,iVar13,(uVar12 & 0xf) >> 3,0,0,0,iVar7,
               iVar8,iVar9,iVar10,(uVar12 & 0x3f) >> 5,(uVar12 & 0x7f) >> 6,bVar2 >> 7,iVar6,
               (bVar1 & 3) >> 1,bVar1 & 1,0,0,uVar4);
  return uVar3;
}
