// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e034、cfg80211_set_monitor_channel、cfg80211_reg_can_beacon_relax、cfg80211_set_mesh_channel，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_00020648
// 地址：0x20648
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int FUN_00020648(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if ((param_2 == 0) || (iVar2 = *(int *)(param_2 + 0x1cc), iVar2 == 0)) {
    iVar1 = FUN_0001e034(param_1,param_3,&local_30);
    if (iVar1 == 0) {
switchD_0002068a_caseD_6:
      iVar2 = cfg80211_set_monitor_channel(param_1,&local_30);
      return iVar2;
    }
  }
  else {
    uVar3 = *(uint *)(iVar2 + 4);
    if ((9 < uVar3) || (-1 < (int)((0x2c8U >> (uVar3 & 0xff)) << 0x1f))) {
      return -0x5f;
    }
    iVar1 = FUN_0001e034(param_1,param_3,&local_30);
    if (iVar1 == 0) {
      switch(uVar3) {
      case 3:
      case 9:
        iVar1 = cfg80211_reg_can_beacon_relax(param_1 + 0x50,&local_30,uVar3);
        if (iVar1 != 0) {
          if (*(int *)(iVar2 + 0xb8) != 0) {
            if (((*(code **)(*param_1 + 0x160) == (code *)0x0) || (-1 < param_1[0x5b] << 0xd)) ||
               (local_30 != *(int *)(iVar2 + 0x90))) {
              return -0x10;
            }
            iVar1 = (**(code **)(*param_1 + 0x160))(param_1 + 0x50,param_2,&local_30);
            if (iVar1 != 0) {
              return iVar1;
            }
          }
          *(int *)(iVar2 + 0x90) = local_30;
          *(undefined4 *)(iVar2 + 0x94) = uStack_2c;
          *(undefined4 *)(iVar2 + 0x98) = uStack_28;
          *(undefined4 *)(iVar2 + 0x9c) = uStack_24;
          return 0;
        }
      default:
        iVar1 = -0x16;
        break;
      case 6:
        goto switchD_0002068a_caseD_6;
      case 7:
        iVar2 = cfg80211_set_mesh_channel(param_1,iVar2,&local_30);
        return iVar2;
      }
    }
  }
  return iVar1;
}
