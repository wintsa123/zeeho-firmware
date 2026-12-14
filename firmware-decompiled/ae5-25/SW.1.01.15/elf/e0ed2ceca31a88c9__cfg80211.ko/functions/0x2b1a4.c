// 功能：实现 cfg80211_set_mesh_channel：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cfg80211_set_mesh_channel
// 地址：0x2b1a4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_set_mesh_channel(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (*(code **)(*param_1 + 0x88) == (code *)0x0) {
    if (*(char *)(param_2 + 0x57) == '\0') {
      uVar2 = param_3[1];
      uVar3 = param_3[2];
      uVar4 = param_3[3];
      *(undefined4 *)(param_2 + 0x90) = *param_3;
      *(undefined4 *)(param_2 + 0x94) = uVar2;
      *(undefined4 *)(param_2 + 0x98) = uVar3;
      *(undefined4 *)(param_2 + 0x9c) = uVar4;
      return 0;
    }
    iVar1 = -0x10;
  }
  else if (param_3[1] == 0) {
    if (*(int *)(*(int *)(param_2 + 0x10) + 0x30) << 0x1f < 0) {
      iVar1 = (**(code **)(*param_1 + 0x88))(param_1 + 0x50,*(int *)(param_2 + 0x10),*param_3);
      if (iVar1 == 0) {
        uVar2 = param_3[1];
        uVar3 = param_3[2];
        uVar4 = param_3[3];
        *(undefined4 *)(param_2 + 0xa0) = *param_3;
        *(undefined4 *)(param_2 + 0xa4) = uVar2;
        *(undefined4 *)(param_2 + 0xa8) = uVar3;
        *(undefined4 *)(param_2 + 0xac) = uVar4;
      }
    }
    else {
      iVar1 = -100;
    }
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}
