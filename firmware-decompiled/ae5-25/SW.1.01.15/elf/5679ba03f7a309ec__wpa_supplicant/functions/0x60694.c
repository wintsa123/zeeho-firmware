// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00054846、FUN_000208cc、FUN_00053cd6、FUN_000555e4、FUN_00055594，使用字符串 "Request to invite peer %02x:%02x:%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00060694
// 地址：0x60694
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00060694(int param_1,undefined1 *param_2,int param_3,undefined4 *param_4,void *param_5,
            size_t param_6,int param_7,undefined4 *param_8,int param_9,int param_10,int param_11)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;

  uVar6 = (uint)*(byte *)(param_1 + 0x7fc);
  iVar2 = param_3;
  iVar3 = param_9;
  iVar7 = param_7;
  FUN_00054846(param_1,
               "Request to invite peer %02x:%02x:%02x:%02x:%02x:%02x role=%d persistent=%d force_freq=%u allow_6ghz=%d"
               ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3,param_9,
               param_7,uVar6);
  if (param_4 != (undefined4 *)0x0) {
    FUN_00054846(param_1,"Invitation for BSSID %02x:%02x:%02x:%02x:%02x:%02x",*(undefined1 *)param_4
                 ,*(undefined1 *)((int)param_4 + 1),*(undefined1 *)((int)param_4 + 2),
                 *(undefined1 *)((int)param_4 + 3),*(undefined1 *)(param_4 + 1),
                 *(undefined1 *)((int)param_4 + 5),iVar2,iVar3,iVar7,uVar6);
  }
  if (param_8 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  else {
    FUN_00054846(param_1,"Invitation for GO Device Address %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_8,*(undefined1 *)((int)param_8 + 1),
                 *(undefined1 *)((int)param_8 + 2),*(undefined1 *)((int)param_8 + 3),
                 *(undefined1 *)(param_8 + 1),*(undefined1 *)((int)param_8 + 5),iVar2,iVar3,iVar7,
                 uVar6);
    *(undefined4 *)(param_1 + 0x2c) = *param_8;
    uVar1 = *(undefined2 *)(param_8 + 1);
    *(int *)(param_1 + 0x28) = param_1 + 0x2c;
    *(undefined2 *)(param_1 + 0x30) = uVar1;
  }
  FUN_000208cc(2,"Invitation for SSID",param_5,param_6);
  if (-1 < param_11) {
    FUN_00054846(param_1,"Invitation to use Device Password ID %d",param_11);
  }
  *(int *)(param_1 + 0x34) = param_11;
  if (param_3 == 0 && param_7 == 0) {
    bVar5 = 0;
    if (param_9 != 0) {
      bVar5 = 1;
    }
  }
  else {
    bVar5 = 0;
  }
  *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) & 0xfc | bVar5;
  iVar2 = FUN_00053cd6(param_1,param_2);
  if ((iVar2 == 0) ||
     (((*(int *)(iVar2 + 0x10) < 1 && (*(int *)(iVar2 + 0x5dc) < 1)) && (*(int *)(iVar2 + 0x14) < 1)
      ))) {
    FUN_00054846(param_1,"Cannot invite unknown P2P Device %02x:%02x:%02x:%02x:%02x:%02x",*param_2,
                 param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  }
  else {
    iVar3 = FUN_000555e4(param_1,iVar2,param_7,param_10,param_3 != 2);
    if (-1 < iVar3) {
      if (((param_9 == 0) || (param_3 != 2)) || (param_7 != 0 || param_10 != 0)) {
        uVar6 = *(uint *)(iVar2 + 0x608) & 0xfffbffff;
      }
      else {
        uVar6 = *(uint *)(iVar2 + 0x608) | 0x40000;
      }
      *(uint *)(iVar2 + 0x608) = uVar6;
      if (((int)(uVar6 << 0x13) < 0) && (-1 < (int)((uint)*(byte *)(iVar2 + 0xfa) << 0x1e))) {
        FUN_00054846(param_1,
                     "Cannot invite a P2P Device %02x:%02x:%02x:%02x:%02x:%02x that is in a group and is not discoverable"
                     ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
      }
      *(undefined4 *)(iVar2 + 0x618) = 0;
      if (*(int *)(param_1 + 4) != 0) {
        FUN_00055594(param_1);
      }
      *(int *)(param_1 + 0x4cc) = param_3;
      *(uint *)(param_1 + 0x4d8) = (uint)(param_4 != (undefined4 *)0x0);
      if (param_4 != (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x4d0) = *param_4;
        *(undefined2 *)(param_1 + 0x4d4) = *(undefined2 *)(param_4 + 1);
      }
      memcpy((void *)(param_1 + 0x4dc),param_5,param_6);
      *(size_t *)(param_1 + 0x4fc) = param_6;
      *(int *)(param_1 + 0x51c) = param_9;
      uVar4 = FUN_00060118(param_1,iVar2,param_8,param_11);
      return uVar4;
    }
  }
  return 0xffffffff;
}
