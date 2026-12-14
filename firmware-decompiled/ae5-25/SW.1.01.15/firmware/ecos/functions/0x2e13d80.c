// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02d10ba6、FUN_ram_02d1b5be，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e13d80
// 地址：0x2e13d80
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e13d80(int param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;

  puVar11 = *(undefined4 **)(param_1 + 0x37e8);
  uVar7 = *(undefined4 *)(param_1 + 0x37ec);
  uVar9 = *(uint *)(param_1 + (uint)*(byte *)(param_1 + param_2 + 0x10a) * 0xb0 + 0x234);
  iVar10 = param_2 * 8;
  *(uint *)(*(int *)(*(int *)(param_1 + 0x37fc) + 4) + param_2 * 8) = uVar9;
  *(undefined1 *)(param_1 + 0x37f8) = 0;
  if (uVar9 == 0) {
    *(undefined1 *)(param_1 + 0x37f8) = 1;
    return;
  }
  iVar4 = param_1 + (uint)*(byte *)(param_1 + param_2 + 0x10a) * 0xb0;
  iVar8 = 0x420 - (uVar9 & 0x1f);
  uVar6 = *(uint *)(iVar4 + 0x238);
  uVar5 = *(undefined4 *)(iVar4 + 0x23c);
  uVar1 = FUN_ram_02d1b476(iVar8);
  if (uVar1 != 0) {
    FUN_ram_02d10b6c(uVar1,0,iVar8);
    uVar3 = uVar6 & 0xfffffe00;
    iVar4 = 0x20 - (uVar9 & 0x1f);
    pcVar2 = (code *)puVar11[1];
    uVar6 = uVar6 & 0x1ff;
    if ((uVar1 & 0x1ff) == 0) {
      (*pcVar2)(uVar7,pcVar2,uVar3,uVar5);
      (*(code *)*puVar11)(uVar7,uVar1,uVar6 + iVar4,(code *)*puVar11);
      uVar6 = uVar1;
    }
    else {
      iVar8 = uVar1 + (0x200 - (uVar1 & 0x1ff));
      (*pcVar2)(uVar7,pcVar2,uVar3,uVar5,0);
      (*(code *)*puVar11)(uVar7,iVar8,uVar6 + iVar4,(code *)*puVar11);
      uVar6 = uVar6 + iVar8;
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x37fc) + 4);
    uVar7 = FUN_ram_02d1b476(uVar9 + 1);
    *(undefined4 *)(iVar4 + iVar10 + 4) = uVar7;
    puVar11 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x37fc) + 4) + iVar10);
    iVar4 = puVar11[1];
    if (iVar4 == 0) {
      *puVar11 = 0;
    }
    else {
      FUN_ram_02d10b6c(iVar4,0,uVar9 + 1);
      FUN_ram_02d10ba6(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x37fc) + 4) + iVar10 + 4),uVar6,
                       uVar9);
    }
    FUN_ram_02d1b5be(uVar1);
  }
  return;
}
