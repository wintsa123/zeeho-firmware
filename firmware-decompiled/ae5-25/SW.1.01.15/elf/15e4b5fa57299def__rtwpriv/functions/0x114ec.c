// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011130，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000114ec
// 地址：0x114ec
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined8 FUN_000114ec(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar6 = param_1 + 0x14;
  iVar5 = uVar6 + *(int *)(param_1 + 0x10) * 4;
  uVar4 = iVar5 - 4;
  uVar3 = *(uint *)(iVar5 + -4);
  iVar1 = FUN_00011130(uVar3);
  *param_2 = 0x20 - iVar1;
  if (iVar1 < 0xb) {
    if (uVar6 < uVar4) {
      uVar4 = *(uint *)(iVar5 + -8);
    }
    else {
      uVar4 = 0;
    }
    uVar7 = uVar3 >> (0xbU - iVar1 & 0xff) | 0x3ff00000;
    uVar2 = uVar4 >> (0xbU - iVar1 & 0xff) | uVar3 << (iVar1 + 0x15U & 0xff);
  }
  else {
    if (uVar6 < uVar4) {
      uVar4 = iVar5 - 8;
      uVar2 = *(uint *)(iVar5 + -8);
    }
    else {
      uVar2 = 0;
    }
    uVar8 = iVar1 - 0xb;
    if (uVar8 == 0) {
      uVar7 = uVar3 | 0x3ff00000;
    }
    else {
      uVar7 = uVar3 << (uVar8 & 0xff) | 0x3ff00000 | uVar2 >> (0x2bU - iVar1 & 0xff);
      if (uVar6 < uVar4) {
        uVar4 = *(uint *)(uVar4 - 4);
      }
      else {
        uVar4 = 0;
      }
      uVar2 = uVar4 >> (0x2bU - iVar1 & 0xff) | uVar2 << (uVar8 & 0xff);
    }
  }
  return CONCAT44(uVar7,uVar2);
}
