// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_420d3d4c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_420d2fa8
// 地址：0x420d2fa8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 FUN_420d2fa8(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint local_50;
  uint local_4c;
  uint local_44;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 uStack_2c;

  lVar1 = (ulonglong)param_3 * (ulonglong)param_2;
  uVar3 = (uint)lVar1;
  lVar2 = (ulonglong)param_1 * (ulonglong)param_3;
  uVar5 = (uint)lVar2;
  uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar7 = uVar6 + uVar3;
  if (uVar6 != uVar3 && uVar6 < uVar3) {
    lVar2 = lVar1 << 0x20;
  }
  uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
  bVar9 = uVar3 <= uVar7;
  if (uVar7 == uVar3) {
    bVar9 = (uint)lVar2 <= uVar5;
  }
  local_50 = (uint)((ulonglong)param_1 * (ulonglong)param_4);
  uVar4 = (uint)!bVar9;
  uVar8 = uVar7 + local_50;
  uVar3 = 0;
  uVar6 = uVar5;
  if (uVar7 != local_50 && uVar7 < local_50) {
    uVar6 = 0;
    uVar7 = local_50;
  }
  bVar9 = uVar7 <= uVar8;
  if (uVar8 == uVar7) {
    bVar9 = uVar6 <= uVar5;
  }
  if (!bVar9) {
    bVar9 = 0xfffffffe < uVar4;
    uVar4 = uVar4 + 1;
    uVar3 = (uint)bVar9;
  }
  local_44 = (uint)((ulonglong)lVar1 >> 0x20);
  local_4c = (uint)((ulonglong)param_1 * (ulonglong)param_4 >> 0x20);
  lVar1 = (ulonglong)param_4 * (ulonglong)param_2 +
          (ulonglong)CONCAT14(CARRY4(local_44,local_4c),local_44 + local_4c) + CONCAT44(uVar3,uVar4)
  ;
  local_30 = uVar8 + (0x7fffffff < uVar5);
  if (CARRY4(uVar8,(uint)(0x7fffffff < uVar5))) {
    lVar1 = lVar1 + 1;
  }
  local_38 = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_2c = (undefined4)lVar1;
  local_34 = 0;
  if (param_5 == 0) {
    return CONCAT44(uStack_2c,local_30);
  }
  FUN_420d3d4c(&local_38,&local_30);
  return CONCAT44(uStack_2c,local_30);
}
