// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00054846、FUN_00053cd6、FUN_000555e4、FUN_000208cc、memcpy，使用字符串 "Request to authorize group negotiation - peer…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00055bbc
// 地址：0x55bbc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00055bbc(int param_1,undefined1 *param_2,undefined4 param_3,int param_4,byte *param_5,
            undefined4 param_6,undefined4 param_7,void *param_8,size_t param_9,undefined4 param_10,
            ushort param_11)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;

  uVar3 = (uint)*(byte *)(param_1 + 0x7fc);
  uVar10 = (uint)param_11;
  uVar4 = (uint)param_5[5];
  uVar5 = (uint)param_5[4];
  uVar6 = (uint)param_5[3];
  uVar7 = (uint)param_5[2];
  uVar8 = (uint)param_5[1];
  uVar9 = (uint)*param_5;
  iVar2 = param_4;
  uVar11 = param_3;
  uVar12 = param_7;
  FUN_00054846(param_1,
               "Request to authorize group negotiation - peer=%02x:%02x:%02x:%02x:%02x:%02x  GO Intent=%d  Intended Interface Address=%02x:%02x:%02x:%02x:%02x:%02x wps_method=%d  persistent_group=%d oob_pw_id=%u allow_6ghz=%d"
               ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_4,uVar9,uVar8,
               uVar7,uVar6,uVar5,uVar4,param_3,param_7,uVar10,uVar3);
  iVar1 = FUN_00053cd6(param_1,param_2);
  if (iVar1 == 0) {
    FUN_00054846(param_1,"Cannot authorize unknown P2P Device %02x:%02x:%02x:%02x:%02x:%02x",
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],iVar2,uVar9,uVar8,
                 uVar7,uVar6,uVar5,uVar4,uVar11,uVar12,uVar10,uVar3);
  }
  else {
    iVar2 = FUN_000555e4(param_1,iVar1,param_6,param_10,param_4 == 0xf);
    if (-1 < iVar2) {
      *(undefined4 *)(param_1 + 0x7c) = 0;
      if (param_8 != (void *)0x0) {
        FUN_000208cc(2,"P2P: Forced SSID",param_8,param_9);
        memcpy((void *)(param_1 + 0x56),param_8,param_9);
        *(size_t *)(param_1 + 0x78) = param_9;
        *(undefined4 *)(param_1 + 0x7c) = 1;
      }
      *(undefined4 *)(iVar1 + 0x1c8) = 0;
      *(undefined4 *)(iVar1 + 0x1cc) = 0;
      *(uint *)(iVar1 + 0x608) = *(uint *)(iVar1 + 0x608) & 0xffffff7b;
      FUN_00053be4(iVar1 + 0x608,param_7);
      *(char *)(param_1 + 0x54) = (char)param_4;
      *(undefined4 *)(param_1 + 0x4e) = *(undefined4 *)param_5;
      *(undefined2 *)(param_1 + 0x52) = *(undefined2 *)(param_5 + 4);
      *(ushort *)(iVar1 + 0x1c) = param_11;
      *(undefined4 *)(iVar1 + 0x18) = param_3;
      *(undefined4 *)(iVar1 + 0x60c) = extraout_r2;
      return extraout_r2;
    }
  }
  return 0xffffffff;
}
