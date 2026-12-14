// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、__aeabi_ldivmod、CARRY4、FUN_001a1ef0，根据条件分支处理，返回处理结果。
// 名称：FUN_001a2ff0
// 地址：0x1a2ff0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

longlong FUN_001a2ff0(uint param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                     undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  longlong lVar6;

  uVar3 = param_1 - param_3;
  iVar4 = (param_2 - param_4) - (uint)(param_1 < param_3);
  if ((uVar3 != 0 || iVar4 != 0) && (param_5 != 0 || param_6 != 0)) {
    if ((int)((0x20c49b - iVar4) - (uint)(0xa5e353f6 < uVar3)) < 0 ==
        (SBORROW4(0x20c49b,iVar4) != SBORROW4(0x20c49b - iVar4,(uint)(0xa5e353f6 < uVar3)))) {
      iVar4 = __aeabi_ldivmod(uVar3 * 1000,
                              (iVar4 + ((((iVar4 * 0x20 | uVar3 >> 0x1b) - iVar4) -
                                        (uint)(uVar3 * 0x20 < uVar3)) * 4 | uVar3 * 0x1f >> 0x1e) +
                                       (uint)CARRY4(uVar3 * 0x7c,uVar3)) * 8 | uVar3 * 0x7d >> 0x1d,
                              param_5,param_6);
      lVar1 = (longlong)iVar4;
    }
    else {
      iVar4 = __aeabi_ldivmod(uVar3,iVar4,param_5,param_6);
      lVar1 = (longlong)iVar4 * 1000;
    }
    iVar2 = (int)((ulonglong)lVar1 >> 0x20);
    lVar6 = FUN_001a1ef0(param_9,param_10,param_7,param_8);
    iVar4 = (int)((ulonglong)lVar6 >> 0x20);
    bVar5 = (uint)lVar6 < (uint)lVar1;
    if ((int)((iVar4 - iVar2) - (uint)bVar5) < 0 !=
        (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)bVar5))) {
      return lVar1 - lVar6;
    }
  }
  return 0;
}
