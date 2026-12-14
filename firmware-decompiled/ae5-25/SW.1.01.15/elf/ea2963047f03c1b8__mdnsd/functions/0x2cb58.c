// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033258、FUN_00033476、FUN_0003cd9c、nta、zoneInfo，使用字符串 "LLQGotZoneData"，并访问全局量 LAB_0002cba6，根据条件分支处理。
// 名称：FUN_0002cb58
// 地址：0x2cb58
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002cb58(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_3 + 0x328);
  FUN_00033258(param_1,"LLQGotZoneData",param_3,param_4,param_1,param_2);
  *(undefined4 *)(iVar4 + 0xf4) = 0;
  *(undefined4 *)(iVar4 + 0xf8) = 0;
  *(undefined4 *)(iVar4 + 0xfc) = 0;
  *(undefined4 *)(iVar4 + 0x100) = 0;
  *(undefined4 *)(iVar4 + 0x104) = 0;
  *(undefined2 *)(iVar4 + 0x108) = 0;
  if ((param_2 == 0) && (*(short *)(param_3 + 0x30a) != 0)) {
    if (*(int *)(param_3 + 0x30c) == 4) {
      if (*(int *)(param_3 + 0x310) == 0) goto LAB_0002cba6;
    }
    else if (*(int *)(param_3 + 0x30c) == 6) {
      if (((*(int *)(param_3 + 0x310) == 0 && *(int *)(param_3 + 0x314) == 0) &&
          *(int *)(param_3 + 0x318) == 0) && *(int *)(param_3 + 0x31c) == 0) goto LAB_0002cba6;
    }
    if (*(char *)(param_3 + 0x20a) != '\0') {
      uVar1 = *(undefined4 *)(param_3 + 0x310);
      uVar2 = *(undefined4 *)(param_3 + 0x314);
      uVar3 = *(undefined4 *)(param_3 + 0x318);
      *(undefined4 *)(iVar4 + 0xf4) = *(undefined4 *)(param_3 + 0x30c);
      *(undefined4 *)(iVar4 + 0xf8) = uVar1;
      *(undefined4 *)(iVar4 + 0xfc) = uVar2;
      *(undefined4 *)(iVar4 + 0x100) = uVar3;
      *(undefined4 *)(iVar4 + 0x104) = *(undefined4 *)(param_3 + 0x31c);
      *(undefined2 *)(iVar4 + 0x108) = *(undefined2 *)(param_3 + 0x30a);
      if (((*(int *)(iVar4 + 0x38) == 0) || (*(char *)(*(int *)(iVar4 + 0x38) + 8) == '\0')) &&
         (iVar5 = *(int *)(iVar4 + 0xf0), iVar5 != 0)) {
        if (iVar5 != param_3) {
          uVar1 = FUN_00033476(*(undefined2 *)(iVar4 + 0x270));
          FUN_0003cd9c(0,"LLQGotZoneData: nta (%p) != zoneInfo (%p)  %##s (%s)",iVar5,param_3,
                       iVar4 + 0x170,uVar1);
        }
        FUN_00018c1c(param_1,*(undefined4 *)(iVar4 + 0xf0));
        *(undefined4 *)(iVar4 + 0xf0) = 0;
      }
      *(undefined2 *)(iVar4 + 0x120) = 0;
      FUN_0002c884(param_1,iVar4);
      goto LAB_0002cc80;
    }
  }
LAB_0002cba6:
  iVar5 = *(int *)(iVar4 + 0xf0);
  if (iVar5 != 0) {
    if (iVar5 != param_3) {
      uVar1 = FUN_00033476(*(undefined2 *)(iVar4 + 0x270));
      FUN_0003cd9c(0,"LLQGotZoneData: nta (%p) != zoneInfo (%p)  %##s (%s)",iVar5,param_3,
                   iVar4 + 0x170,uVar1);
    }
    FUN_00018c1c(param_1,*(undefined4 *)(iVar4 + 0xf0));
    *(undefined4 *)(iVar4 + 0xf0) = 0;
  }
  FUN_00028b10(param_1,iVar4);
  if (param_2 == -0x10002) {
    *(undefined4 *)(iVar4 + 0xf4) = 4;
    *(undefined4 *)(iVar4 + 0xf8) = 0xffffffff;
  }
LAB_0002cc80:
  FUN_0003330c(param_1,"LLQGotZoneData");
  return;
}
