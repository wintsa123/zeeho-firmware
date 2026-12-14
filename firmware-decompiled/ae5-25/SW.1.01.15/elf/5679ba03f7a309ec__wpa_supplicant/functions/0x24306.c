// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_00025314、free、FUN_00020a34、tspec，使用字符串 "Invalid direction: %d"，并访问全局量 DAT_000f3bb4，根据条件分支处理。
// 名称：FUN_00024306
// 地址：0x24306
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00024306(int param_1,undefined1 *param_2,int param_3)

{
  undefined2 uVar1;
  void *__ptr;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  uVar4 = (*(byte *)(param_3 + 8) & 0x7f) >> 5;
  uVar9 = (*(byte *)(param_3 + 9) & 0x3f) >> 3;
  uVar1 = *(undefined2 *)(param_3 + 0x3d);
  uVar6 = (*(byte *)(param_3 + 8) & 0x1f) >> 1;
  uVar7 = *(uint *)(&DAT_000f3bb4 + uVar9 * 4);
  if (uVar4 != 1) {
    if (uVar4 == 3) {
      uVar3 = 2;
      goto LAB_00024344;
    }
    if (uVar4 != 0) {
      FUN_000204c8(5,"Invalid direction: %d",uVar4);
      uVar3 = 0;
      goto LAB_00024344;
    }
  }
  uVar3 = uVar4;
LAB_00024344:
  iVar8 = param_1 + ((uVar7 & 0xff) * 3 + uVar3) * 4;
  if (*(int *)(iVar8 + 0xde4) == 0) {
    __ptr = (void *)FUN_00025314(param_3,0x3f);
    if (__ptr != (void *)0x0) {
      if (uVar4 != 1) {
        pcVar5 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x1b4);
        if (pcVar5 == (code *)0x0) {
          iVar2 = -1;
        }
        else {
          iVar2 = (*pcVar5)(*(undefined4 *)(param_1 + 0x128),uVar6,param_2,uVar9,uVar1);
        }
        FUN_000204c8(2,
                     "WMM AC: Add TS: addr=%02x:%02x:%02x:%02x:%02x:%02x TSID=%u admitted time=%u, ret=%d"
                     ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],uVar6,uVar1,
                     iVar2);
        if (iVar2 < 0) {
          free(__ptr);
          return 0xffffffff;
        }
      }
      *(void **)(iVar8 + 0xde4) = __ptr;
      FUN_000204c8(2,"Traffic stream was created successfully");
      FUN_00020a34(param_1,3,
                   "TSPEC-ADDED tsid=%d addr=%02x:%02x:%02x:%02x:%02x:%02x admitted_time=%d",uVar6,
                   *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],uVar1);
      return 0;
    }
  }
  else {
    FUN_000204c8(5,"WMM AC: tspec (ac=%d, dir=%d) already exists!",uVar7 & 0xff,uVar4);
  }
  return 0xffffffff;
}
