// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_ldivmod、CARRY4、FUN_00195738，使用字符串 "%2lld:%02lld:%02lld"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a2c28
// 地址：0x1a2c28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a2c28(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 uVar9;

  if (param_4 < (int)(uint)(param_3 == 0)) {
    *param_1 = 0x2d3a2d2d;
    param_1[1] = 0x2d2d3a2d;
    *(undefined1 *)(param_1 + 2) = 0;
    return;
  }
  uVar7 = __aeabi_ldivmod(param_3,param_4,0xe10,0);
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  uVar1 = (uint)uVar7;
  if (iVar2 < (int)(uint)(uVar1 < 100)) {
    uVar5 = uVar1 * -0xe10 + param_3;
    iVar4 = ((((((iVar2 - (iVar2 << 3 | uVar1 >> 0x1d)) - (uint)(uVar1 < uVar1 * 8)) * 0x20 |
               uVar1 * -7 >> 0x1b) - iVar2) - (uint)(uVar1 * -0xe0 < uVar1)) * 0x10 |
            uVar1 * -0xe1 >> 0x1c) + param_4 + (uint)CARRY4(uVar1 * -0xe10,param_3);
    uVar9 = __aeabi_ldivmod(uVar5,iVar4,0x3c,0);
    iVar2 = (int)((ulonglong)uVar9 >> 0x20);
    uVar1 = (uint)uVar9;
    iVar3 = uVar1 * -0x3c + uVar5;
    FUN_00195738(param_1,9,"%2lld:%02lld:%02lld",iVar3,uVar7,uVar9,iVar3,
                 (((iVar2 - (iVar2 << 4 | uVar1 >> 0x1c)) - (uint)(uVar1 < uVar1 * 0x10)) * 4 |
                 uVar1 * -0xf >> 0x1e) + iVar4 + (uint)CARRY4(uVar1 * -0x3c,uVar5));
    return;
  }
  lVar8 = __aeabi_ldivmod(param_3,param_4,0x15180,0);
  iVar2 = (int)((ulonglong)lVar8 >> 0x20);
  bVar6 = (uint)lVar8 < 1000;
  if (iVar2 < (int)(uint)bVar6) {
    lVar8 = lVar8 * -0x15180 + CONCAT44(param_4,param_3);
    __aeabi_ldivmod((int)lVar8,(int)((ulonglong)lVar8 >> 0x20),0xe10,0);
    FUN_00195738(param_1,9,"%3lldd %02lldh");
    return;
  }
  FUN_00195738(param_1,9,"%7lldd",iVar2 - (uint)bVar6,lVar8);
  return;
}
