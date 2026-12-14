// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420d3ccc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_420d2cb4
// 地址：0x420d2cb4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 FUN_420d2cb4(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  longlong local_38;
  uint local_30;
  uint uStack_2c;

  uVar1 = (ulonglong)param_3 * (ulonglong)param_2;
  uVar4 = (uint)uVar1;
  lVar2 = (ulonglong)param_1 * (ulonglong)param_3;
  uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar9 = (uint)((ulonglong)param_1 * (ulonglong)param_4);
  lVar3 = lVar2 + (uVar1 << 0x20);
  uVar5 = (uint)lVar3;
  uVar6 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar10 = uVar7 <= uVar6;
  if (uVar6 == uVar7) {
    bVar10 = (uint)lVar2 <= uVar5;
  }
  if (bVar10) {
    uVar7 = (uint)(uVar6 != uVar4 && uVar6 < uVar4);
    if (uVar6 == uVar4 || uVar6 >= uVar4) {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 1;
  }
  uVar4 = 0;
  uVar8 = uVar6 + uVar9;
  if ((uVar8 != uVar6 && uVar8 < uVar6) || (uVar8 != uVar9 && uVar8 < uVar9)) {
    bVar10 = 0xfffffffe < uVar7;
    uVar7 = uVar7 + 1;
    uVar4 = (uint)bVar10;
  }
  lVar2 = (ulonglong)param_4 * (ulonglong)param_2 + (uVar1 >> 0x20) +
          ((ulonglong)param_1 * (ulonglong)param_4 >> 0x20) + CONCAT44(uVar4,uVar7);
  if ((int)param_2 < 0) {
    lVar2 = lVar2 - CONCAT44(param_4,param_3);
  }
  if ((int)param_4 < 0) {
    lVar2 = lVar2 - CONCAT44(param_2,param_1);
  }
  uVar4 = uVar8 + (0xbfffffff < uVar5);
  bVar10 = 0xfffffffe < uVar8;
  if (uVar8 == 0xffffffff) {
    bVar10 = 0xbfffffff < uVar5;
  }
  bVar11 = uVar8 <= uVar4;
  if (uVar4 == uVar8) {
    bVar11 = uVar5 <= uVar5 + 0x40000000;
  }
  if (!bVar11) {
    bVar10 = true;
  }
  if (bVar10) {
    lVar2 = lVar2 + 1;
  }
  local_30 = uVar5 + 0x40000000 >> 0x1f | uVar4 * 2;
  local_38 = lVar2 >> 0x1f;
  uStack_2c = uVar4 >> 0x1f | (int)lVar2 << 1;
  if (param_5 == 0) {
    return CONCAT44(uStack_2c,local_30);
  }
  FUN_420d3ccc(&local_38,&local_30);
  return CONCAT44(uStack_2c,local_30);
}
