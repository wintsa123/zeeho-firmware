// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d114ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de59cc
// 地址：0x2de59cc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de59cc(int param_1,uint *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  uVar5 = *(uint *)(param_1 + 0x10c);
  uVar4 = *(uint *)(param_1 + 0x144);
  uVar7 = *(uint *)(param_1 + 0x104);
  if (uVar5 == 0) {
    uVar5 = 8;
  }
  if (uVar7 == 0) {
    uVar7 = 1;
  }
  uVar1 = (ulonglong)(uVar5 >> 3) * (ulonglong)*(uint *)(param_1 + 0x108);
  lVar2 = (uVar1 & 0xffffffff) * (ulonglong)uVar7;
  uVar5 = (uint)lVar2;
  iVar6 = (int)((ulonglong)lVar2 >> 0x20) + uVar7 * (int)(uVar1 >> 0x20);
  if ((iVar6 == 0) && (uVar5 < uVar4)) {
    uVar7 = uVar4 - uVar5;
    iVar3 = -(uint)(uVar4 < uVar7);
  }
  else {
    uVar7 = uVar5 - uVar4;
    iVar3 = iVar6 - (uint)(uVar5 < uVar7);
  }
  if ((iVar3 == 0) && (uVar7 < 0x800)) {
    uVar4 = (uVar4 << 7) / 0x2b110;
  }
  else {
    uVar4 = FUN_ram_02d114ec(uVar5 << 7,iVar6 * 0x80 | uVar5 << 0x19,0x2b110,0);
  }
  if (uVar4 == 0) {
    uVar4 = 10;
  }
  if (*param_2 != uVar4) {
    *param_2 = uVar4;
  }
  return 0;
}
