// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033476、FUN_0003cd9c、s、nta、zoneInfo，使用字符串 "PrivateQueryGotZoneData %##s (%s) err %d Zone…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0002b968
// 地址：0x2b968
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002b968(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 in_stack_ffffffcc;
  undefined2 uVar5;

  uVar5 = (undefined2)((uint)in_stack_ffffffcc >> 0x10);
  iVar4 = *(int *)(param_3 + 0x328);
  if (DAT_0007ad18 != 0) {
    uVar2 = FUN_00033476(*(undefined2 *)(iVar4 + 0x270));
    iVar3 = param_3 + 0x108;
    FUN_0003cd9c(3,"PrivateQueryGotZoneData %##s (%s) err %d Zone %##s Private %d",iVar4 + 0x170,
                 uVar2,param_2,iVar3,*(undefined1 *)(param_3 + 800));
    uVar5 = (undefined2)((uint)iVar3 >> 0x10);
  }
  iVar3 = *(int *)(iVar4 + 0xf0);
  if (iVar3 != param_3) {
    uVar2 = FUN_00033476(*(undefined2 *)(iVar4 + 0x270));
    FUN_0003cd9c(0,"PrivateQueryGotZoneData:ERROR!!: nta (%p) != zoneInfo (%p)  %##s (%s)",iVar3,
                 param_3,iVar4 + 0x170,uVar2);
    uVar5 = (undefined2)((uint)uVar2 >> 0x10);
  }
  if (param_2 == 0) {
    if (*(int *)(param_3 + 0x30c) == 4) {
      if (*(int *)(param_3 + 0x310) != 0) {
LAB_0002ba3a:
        if ((*(short *)(param_3 + 0x30a) != 0) && (*(char *)(param_3 + 0x20a) != '\0')) {
          if (*(char *)(param_3 + 800) == '\0') {
            *(undefined4 *)(iVar4 + 0x38) = 0;
            iVar3 = (DAT_0006414c + 2) / 3;
            *(int *)(iVar4 + 0x10) = iVar3;
            *(int *)(iVar4 + 0xc) = *(int *)(param_1 + 0x234) - iVar3;
            FUN_00018c1c(param_1,*(undefined4 *)(iVar4 + 0xf0));
            *(undefined4 *)(iVar4 + 0xf0) = 0;
            FUN_00033258(param_1,"PrivateQueryGotZoneData");
            FUN_0001584c(param_1,iVar4);
            FUN_0003330c(param_1,"PrivateQueryGotZoneData");
            return;
          }
          if ((*(int *)(iVar4 + 0x38) != 0) && (*(char *)(*(int *)(iVar4 + 0x38) + 8) != '\0')) {
            uVar1 = FUN_0001c86c(param_1);
            *(undefined2 *)(iVar4 + 0x16e) = uVar1;
            if (*(int *)(iVar4 + 0x10c) != 0) {
              FUN_0002b1f4();
              *(undefined4 *)(iVar4 + 0x10c) = 0;
            }
            if (*(int *)(iVar4 + 0xf0) == 0) {
              uVar2 = FUN_00033476(*(undefined2 *)(iVar4 + 0x270));
              FUN_0003cd9c(0,"PrivateQueryGotZoneData:ERROR!! nta is NULL for %##s (%s)",
                           iVar4 + 0x170,uVar2);
              return;
            }
            uVar2 = FUN_0002b7ec(param_1,0,0,1,param_3 + 0x30c,
                                 CONCAT22(uVar5,*(undefined2 *)(param_3 + 0x30a)),
                                 *(int *)(iVar4 + 0xf0) + 0x20a,iVar4,0);
            *(undefined4 *)(iVar4 + 0x10c) = uVar2;
            if (*(int *)(iVar4 + 0xf0) == 0) {
              return;
            }
            FUN_00018c1c(param_1);
            *(undefined4 *)(iVar4 + 0xf0) = 0;
            return;
          }
          uVar2 = FUN_00033476(*(undefined2 *)(iVar4 + 0x270));
          FUN_0003cd9c(0,
                       "PrivateQueryGotZoneData: ERROR!! Not a private query %##s (%s) AuthInfo %p",
                       iVar4 + 0x170,uVar2,*(undefined4 *)(iVar4 + 0x38));
          goto LAB_0002ba0c;
        }
      }
    }
    else if ((*(int *)(param_3 + 0x30c) != 6) ||
            (((*(int *)(param_3 + 0x310) != 0 || *(int *)(param_3 + 0x314) != 0) ||
             *(int *)(param_3 + 0x318) != 0) || *(int *)(param_3 + 0x31c) != 0)) goto LAB_0002ba3a;
  }
  if (DAT_0007ad18 != 0) {
    uVar2 = FUN_00033476(*(undefined2 *)(iVar4 + 0x270));
    FUN_0003cd9c(3,"PrivateQueryGotZoneData: ERROR!! %##s (%s) invoked with error code %d %p %#a:%d"
                 ,iVar4 + 0x170,uVar2,param_2,param_3,param_3 + 0x30c,
                 CONCAT11(*(undefined1 *)(param_3 + 0x30a),*(undefined1 *)(param_3 + 0x30b)));
  }
LAB_0002ba0c:
  FUN_00018c1c(param_1,*(undefined4 *)(iVar4 + 0xf0));
  *(undefined4 *)(iVar4 + 0xf0) = 0;
  return;
}
