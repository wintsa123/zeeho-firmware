// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007dbd8、CARRY4、FUN_0001b9a8、__errno_location、FUN_000335c4，使用字符串 "ftruncate"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033c6c
// 地址：0x33c6c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00033c6c(int param_1,int param_2,uint param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  longlong lVar8;

  lVar1 = CONCAT44(param_4,param_3);
  uVar6 = *(uint *)(param_1 + 0x28);
  if (0 < (int)uVar6) {
    iVar2 = (int)uVar6 >> 0x1f;
    lVar8 = FUN_0007dbd8(uVar6 + param_3 + -1,
                         iVar2 + param_4 + (uint)CARRY4(uVar6,param_3) + -1 +
                         (uint)(uVar6 + param_3 != 0),uVar6,iVar2);
    lVar1 = lVar8 * (int)uVar6;
    param_2 = (int)lVar8 * iVar2 + uVar6 * (int)((ulonglong)lVar8 >> 0x20);
  }
  iVar5 = (int)((ulonglong)lVar1 >> 0x20);
  uVar6 = (uint)lVar1;
  iVar2 = FUN_0001b9a8(*(undefined4 *)(param_1 + 0xc),param_2,uVar6,iVar5);
  if (iVar2 != 0) {
    piVar3 = __errno_location();
    *(int *)(param_1 + 0x14) = *piVar3;
    uVar4 = FUN_000335c4(0x60a,"ftruncate",*(undefined4 *)(param_1 + 0x20),0x80e6);
    return uVar4;
  }
  iVar2 = *(int *)(param_1 + 0x34);
  bVar7 = uVar6 < *(uint *)(param_1 + 0x30);
  if ((int)((iVar5 - iVar2) - (uint)bVar7) < 0 !=
      (SBORROW4(iVar5,iVar2) != SBORROW4(iVar5 - iVar2,(uint)bVar7))) {
    *(longlong *)(param_1 + 0x30) = lVar1;
  }
  return 0;
}
