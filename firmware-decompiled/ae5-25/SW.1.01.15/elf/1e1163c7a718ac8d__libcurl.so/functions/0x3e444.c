// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_00057c60、CARRY4、FUN_00049488，根据条件分支处理，返回处理结果。
// 名称：FUN_0003e444
// 地址：0x3e444
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

longlong FUN_0003e444(uint param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                     undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;

  uVar1 = param_1 - param_3;
  iVar2 = (param_2 - param_4) - (uint)(param_1 < param_3);
  if ((uVar1 != 0 || iVar2 != 0) && (param_5 != 0 || param_6 != 0)) {
    if ((int)((0x20c49b - iVar2) - (uint)(0xa5e353f6 < uVar1)) < 0 ==
        (SBORROW4(0x20c49b,iVar2) != SBORROW4(0x20c49b - iVar2,(uint)(0xa5e353f6 < uVar1)))) {
      lVar5 = FUN_00057c60(uVar1 * 1000,
                           ((iVar2 * 0x20 | uVar1 >> 0x1b) * 4 + iVar2 * -3 +
                            (uint)(uVar1 * 0x20 < uVar1) * -4 +
                            (uint)CARRY4(uVar1 * 0x1f,uVar1 * 0x1f) * 2 +
                            (uint)CARRY4(uVar1 * 0x3e,uVar1 * 0x3e) +
                           (uint)CARRY4(uVar1,uVar1 * 0x7c)) * 8 | uVar1 * 0x7d >> 0x1d,param_5,
                           param_6,param_4);
    }
    else {
      uVar7 = FUN_00057c60(uVar1,iVar2,param_5,param_6,param_4);
      iVar2 = (int)((ulonglong)uVar7 >> 0x20);
      uVar1 = (uint)uVar7;
      if ((int)((0x20c49b - iVar2) - (uint)(0xa5e353f6 < uVar1)) < 0 ==
          (SBORROW4(0x20c49b,iVar2) != SBORROW4(0x20c49b - iVar2,(uint)(0xa5e353f6 < uVar1)))) {
        lVar5 = CONCAT44(((iVar2 << 5 | uVar1 >> 0x1b) * 4 + iVar2 * -3 +
                          (uint)(uVar1 * 0x20 < uVar1) * -4 +
                          (uint)CARRY4(uVar1 * 0x1f,uVar1 * 0x1f) * 2 +
                          (uint)CARRY4(uVar1 * 0x3e,uVar1 * 0x3e) + (uint)CARRY4(uVar1 * 0x7c,uVar1)
                         ) * 8 | uVar1 * 0x7d >> 0x1d,uVar1 * 1000);
      }
      else {
        lVar5 = 0x7fffffffffffffff;
      }
    }
    iVar3 = (int)((ulonglong)lVar5 >> 0x20);
    lVar6 = FUN_00049488(param_9,param_10,param_7,param_8);
    iVar2 = (int)((ulonglong)lVar6 >> 0x20);
    bVar4 = (uint)lVar6 < (uint)lVar5;
    if ((int)((iVar2 - iVar3) - (uint)bVar4) < 0 !=
        (SBORROW4(iVar2,iVar3) != SBORROW4(iVar2 - iVar3,(uint)bVar4))) {
      return lVar5 - lVar6;
    }
  }
  return 0;
}
