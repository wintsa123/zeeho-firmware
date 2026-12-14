// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、__aeabi_ldivmod，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414f13f8
// 地址：0x414f13f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414f13f8(uint param_1,int param_2,longlong *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  longlong lVar3;
  longlong lVar4;
  uint *puVar5;

  uVar1 = param_1;
  iVar2 = param_2;
  if (param_2 < 0) {
    uVar1 = -param_1;
    iVar2 = -param_2 - (uint)(param_1 != 0);
  }
  lVar3 = 0x253d8c;
  puVar5 = param_4;
  if ((int)(-(uint)(86399999 < uVar1) - iVar2) < 0 !=
      (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)(86399999 < uVar1)))) {
    lVar3 = __aeabi_ldivmod(param_1,param_2,86400000,0,param_4);
    lVar3 = lVar3 + 0x253d8c;
    __aeabi_ldivmod(param_1,param_2,86400000,0);
    param_1 = extraout_r2;
    param_2 = extraout_r3;
  }
  if (param_2 < 0) {
    param_2 = -(uint)(86399999 < param_1) - param_2;
    lVar4 = __aeabi_ldivmod(86399999 - param_1,param_2,0xfad9a400,0xffffffff,puVar5);
    lVar3 = lVar4 + lVar3;
    __aeabi_ldivmod(86399999 - param_1,param_2,86400000,0);
    param_1 = 86399999 - extraout_r2_00;
  }
  if (param_3 != (longlong *)0x0) {
    *param_3 = lVar3;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = param_1;
  }
  return;
}
