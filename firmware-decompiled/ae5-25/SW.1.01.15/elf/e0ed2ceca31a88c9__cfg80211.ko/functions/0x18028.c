// 功能：实现 nl80211_tdls_oper：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x128、0xffffffa1、0x228，返回处理结果。
// 名称：nl80211_tdls_oper
// 地址：0x18028
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_tdls_oper(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  piVar1 = *(int **)(param_2 + 0x18);
  if ((-1 < piVar1[0x59] << 0x10) || (*(code **)(*piVar1 + 0x128) == (code *)0x0)) {
    return 0xffffffa1;
  }
  iVar4 = *(int *)(*(int *)(param_2 + 0x14) + 0x228);
  if ((iVar4 == 0) || (iVar3 = *(int *)(*(int *)(param_2 + 0x14) + 0x18), iVar3 == 0)) {
    return 0xffffffea;
  }
  uVar2 = (**(code **)(*piVar1 + 0x128))
                    (piVar1 + 0x50,*(undefined4 *)(param_2 + 0x1c),iVar3 + 4,
                     *(undefined1 *)(iVar4 + 4),param_4);
  return uVar2;
}
