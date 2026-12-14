// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00009138、thunk_FUN_00015410、FUN_00009c18、FUN_0000e144、FUN_0000a640，使用字符串 "pthread_create failed: couldn\'t allocate thr…"，并访问全局量 DAT_0003e3c0，根据条件分支处理。
// 名称：FUN_0000e334
// 地址：0xe334
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000e334(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;

  piVar1 = (int *)FUN_00009138();
  iVar9 = *piVar1;
  DAT_0003e3c0 = 1;
  iVar2 = thunk_FUN_00015410(0x244);
  if (iVar2 == 0) {
    FUN_00009c18(5,&DAT_00031bfe,"pthread_create failed: couldn\'t allocate thread");
LAB_0000e426:
    iVar4 = 0xb;
  }
  else {
    if (param_2 == (undefined4 *)0x0) {
      FUN_0000e144();
    }
    else {
      uVar3 = param_2[1];
      uVar8 = param_2[2];
      uVar6 = param_2[3];
      *(undefined4 *)(iVar2 + 0x14) = *param_2;
      *(undefined4 *)(iVar2 + 0x18) = uVar3;
      *(undefined4 *)(iVar2 + 0x1c) = uVar8;
      *(undefined4 *)(iVar2 + 0x20) = uVar6;
      uVar3 = param_2[5];
      *(undefined4 *)(iVar2 + 0x24) = param_2[4];
      *(undefined4 *)(iVar2 + 0x28) = uVar3;
    }
    uVar5 = *(int *)(iVar2 + 0x1c) + 0xfffU & 0xfffff000;
    *(uint *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 0xfffU & 0xfffff000;
    *(uint *)(iVar2 + 0x1c) = uVar5;
    if (*(int *)(iVar2 + 0x18) == 0) {
      iVar4 = FUN_0000a640(0,uVar5,3,0x4022,0xffffffff,0);
      if (iVar4 == -1) {
        uVar8 = *(undefined4 *)(iVar2 + 0x1c);
        uVar3 = FUN_0000a490(*piVar1);
        FUN_00009c18(5,&DAT_00031bfe,"pthread_create failed: couldn\'t allocate %zd-byte stack: %s",
                     uVar8,uVar3);
        iVar4 = 0;
      }
      else {
        iVar7 = FUN_0000d2f4(iVar4,*(undefined4 *)(iVar2 + 0x20),0);
        if (iVar7 == -1) {
          uVar8 = *(undefined4 *)(iVar2 + 0x20);
          uVar3 = FUN_0000a490(*piVar1);
          FUN_00009c18(5,&DAT_00031bfe,
                       "pthread_create failed: couldn\'t mprotect PROT_NONE %zd-byte stack guard region: %s"
                       ,uVar8,uVar3);
          FUN_0000d35c(iVar4,*(undefined4 *)(iVar2 + 0x1c));
          iVar4 = 0;
        }
      }
      *(int *)(iVar2 + 0x18) = iVar4;
      if (iVar4 == 0) {
        thunk_FUN_00015e68(iVar2);
        goto LAB_0000e426;
      }
    }
    else {
      *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) | 2;
    }
    iVar4 = *(int *)(iVar2 + 0x1c) + -0x250 + *(int *)(iVar2 + 0x18);
    iVar7 = iVar2 + 0x40;
    *(int *)(iVar2 + 0x10) = iVar4;
    FUN_0000e24c(iVar2);
    FUN_0000a13a(iVar7,0);
    FUN_0000a172(iVar7);
    *(undefined4 *)(iVar2 + 0x30) = param_3;
    *(undefined4 *)(iVar2 + 0x34) = param_4;
    uVar3 = FUN_00020864();
    *(undefined4 *)(iVar2 + 0xc) = uVar3;
    iVar4 = FUN_0002070c(0xe2c1,iVar4,0x3d0f00,iVar2,iVar2 + 8,*(undefined4 *)(iVar2 + 0x10),
                         iVar2 + 8);
    if (iVar4 == -1) {
      iVar4 = *piVar1;
      FUN_0000a2b6(iVar7);
      if (-1 < *(int *)(iVar2 + 0x14) << 0x1e) {
        FUN_0000d35c(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
      }
      thunk_FUN_00015e68(iVar2);
      uVar3 = FUN_0000a490(*piVar1);
      FUN_00009c18(5,&DAT_00031bfe,"pthread_create failed: clone failed: %s",uVar3);
    }
    else {
      iVar4 = FUN_0000e2e4(iVar2,1);
      if (iVar4 == 0) {
        *param_1 = iVar2;
      }
      else {
        *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) | 1;
        *(undefined1 **)(iVar2 + 0x30) = &LAB_0000e248_1;
      }
      FUN_0000a2b6(iVar7);
    }
  }
  *piVar1 = iVar9;
  return iVar4;
}
