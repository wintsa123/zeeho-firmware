// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053cd6、FUN_00054846，使用字符串 "Local request to reject connection attempts b…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004e6b2
// 地址：0x4e6b2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004e6b2(int *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *param_1;
  *(undefined4 *)(iVar3 + 0x98) = 0;
  *(undefined4 *)(iVar3 + 0x9c) = 0;
  if ((*(int *)(iVar3 + 0x90) != 0) || (iVar3 = *(int *)(iVar3 + 0x60), iVar3 == 0)) {
    return 0xffffffff;
  }
  iVar1 = FUN_00053cd6();
  FUN_00054846(iVar3,
               "Local request to reject connection attempts by peer %02x:%02x:%02x:%02x:%02x:%02x",
               *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  if (iVar1 == 0) {
    FUN_00054846(iVar3,"Peer %02x:%02x:%02x:%02x:%02x:%02x unknown",*param_2,param_2[1],param_2[2],
                 param_2[3],param_2[4],param_2[5]);
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined4 *)(iVar1 + 0x60c) = 0xb;
    uVar2 = 0;
    *(uint *)(iVar1 + 0x608) = *(uint *)(iVar1 + 0x608) | 0x80;
  }
  return uVar2;
}
