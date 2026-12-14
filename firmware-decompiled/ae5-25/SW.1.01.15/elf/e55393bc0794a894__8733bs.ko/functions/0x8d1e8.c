// 功能：实现 rtw_mp_getver：处理相关业务逻辑；调用 CARRY4、arm_copy_from_user、sprintf、strlen、__memzero，使用字符串 "rtwpriv=%d "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_getver
// 地址：0x8d1e8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_getver(undefined4 param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  uint uVar1;
  size_t sVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_90 [128];

  uVar4 = *param_3;
  uVar7 = (uint)(ushort)param_3[1];
  uVar1 = *(uint *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8);
  uVar5 = uVar4 + uVar7;
  uVar6 = uVar5;
  if (!CARRY4(uVar4,uVar7)) {
    uVar6 = (uVar5 - uVar1) - 1;
  }
  if (!CARRY4(uVar4,uVar7) && uVar5 <= uVar1) {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    uVar6 = arm_copy_from_user(param_4,uVar4,uVar7,uVar6);
  }
  else {
    uVar6 = uVar7;
  }
  if (uVar6 == 0) {
    sprintf(param_4,"rtwpriv=%d\n",1);
    sVar2 = strlen(param_4);
    *(short *)(param_3 + 1) = (short)sVar2;
    uVar3 = 0;
  }
  else {
    __memzero(param_4 + (uVar7 - uVar6),uVar6);
    uVar3 = 0xfffffff2;
  }
  return uVar3;
}
