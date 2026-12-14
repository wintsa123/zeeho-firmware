// 功能：实现 nl80211_testmode_do：处理相关业务逻辑；调用 FUN_00024968，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_testmode_do
// 地址：0x2563c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int * nl80211_testmode_do(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  ushort *puVar2;
  int *piVar3;

  piVar3 = *(int **)(param_2 + 0x18);
  piVar1 = (int *)FUN_00024968(*(undefined4 *)(param_2 + 0x14));
  if (*(int *)(*piVar3 + 0xd4) == 0) {
    return (int *)0xffffffa1;
  }
  if (piVar1 < (int *)0xfffff001) {
    if ((int *)*piVar1 != piVar3 + 0x50) {
      return (int *)0xffffffea;
    }
  }
  else {
    if (piVar1 != (int *)0xffffffea) {
      return piVar1;
    }
    piVar1 = (int *)0x0;
  }
  if (*(int *)(*(int *)(param_2 + 0x14) + 0x114) == 0) {
    return (int *)0xffffffea;
  }
  piVar3[0x2f] = param_2;
  puVar2 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x114);
  piVar1 = (int *)(**(code **)(*piVar3 + 0xd4))(piVar3 + 0x50,piVar1,puVar2 + 2,*puVar2 - 4,param_4)
  ;
  piVar3[0x2f] = 0;
  return piVar1;
}
