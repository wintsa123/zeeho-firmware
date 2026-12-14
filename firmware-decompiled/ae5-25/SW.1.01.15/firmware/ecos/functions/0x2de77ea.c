// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02de6f76、FUN_ram_02d8b3ce、FUN_ram_02d10d20、FUN_ram_02d114ec，操作全局量 LAB_ram_02de7840、LAB_ram_02de7880，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02de77ea
// 地址：0x2de77ea
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02de78fc) */

void FUN_ram_02de77ea(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 uVar8;

  uVar6 = *(undefined4 *)(param_1 + 0x378);
  iVar1 = FUN_ram_02de6f76(param_1,1,uVar6,*(undefined4 *)(param_1 + 8));
  if ((iVar1 == 0) && (*(char *)(param_1 + 0xc9) == '\x01')) {
    iVar1 = FUN_ram_02de6f76(param_1,2,uVar6,*(undefined4 *)(param_1 + 8));
  }
  iVar2 = FUN_ram_02de6f76(param_1,4,uVar6,*(undefined4 *)(param_1 + 8));
  if (iVar2 == 0) {
    if (*(char *)(param_1 + 0xc9) == '\x01') {
      iVar2 = FUN_ram_02de6f76(param_1,5,uVar6,*(undefined4 *)(param_1 + 8));
      if (iVar1 == 0) {
        if (iVar2 == 0) goto LAB_ram_02de7840;
      }
      else {
        if (iVar2 != 0) goto LAB_ram_02de7880;
LAB_ram_02de789c:
        *(undefined4 *)(param_1 + 0x410) = *(undefined4 *)(param_1 + 0x420);
        *(undefined4 *)(param_1 + 0x414) = *(undefined4 *)(param_1 + 0x424);
        *(undefined4 *)(param_1 + 0x418) = *(undefined4 *)(param_1 + 0x428);
        *(undefined4 *)(param_1 + 0x41c) = *(undefined4 *)(param_1 + 0x42c);
      }
    }
    else {
      if (iVar1 != 0) goto LAB_ram_02de789c;
LAB_ram_02de7840:
      uVar4 = *(uint *)(param_1 + 0x414);
      uVar5 = *(uint *)(param_1 + 0x424);
      uVar3 = *(uint *)(param_1 + 0x420);
      if ((uVar4 < uVar5) || ((uVar5 == uVar4 && (*(uint *)(param_1 + 0x410) < uVar3)))) {
        uVar3 = *(uint *)(param_1 + 0x410);
        uVar5 = uVar4;
      }
      *(uint *)(param_1 + 0x410) = uVar3;
      *(uint *)(param_1 + 0x414) = uVar5;
      uVar3 = *(uint *)(param_1 + 0x41c);
      uVar4 = *(uint *)(param_1 + 0x42c);
      uVar5 = *(uint *)(param_1 + 0x418);
      if ((uVar3 < uVar4) || ((uVar4 == uVar3 && (uVar5 < *(uint *)(param_1 + 0x428))))) {
        uVar3 = uVar4;
        uVar5 = *(uint *)(param_1 + 0x428);
      }
      *(uint *)(param_1 + 0x418) = uVar5;
      *(uint *)(param_1 + 0x41c) = uVar3;
    }
  }
  else if (iVar1 != 0) goto LAB_ram_02de7880;
  lVar7 = FUN_ram_02d8b3ce(*(undefined4 *)(param_1 + 0x418),*(undefined4 *)(param_1 + 0x41c),
                           *(undefined4 *)(param_1 + 0x410),*(undefined4 *)(param_1 + 0x414));
  if (0 < lVar7) {
    iVar1 = FUN_ram_02d10d20(lVar7,90000,0);
    *(int *)(param_1 + 0x364) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x388) = 0;
      *(undefined4 *)(param_1 + 0x38c) = 0;
    }
    else {
      uVar8 = FUN_ram_02d114ec(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),iVar1,0);
      *(uint *)(param_1 + 0x388) = (uint)uVar8 & 0xfffffc00;
      *(int *)(param_1 + 0x38c) = (int)((ulonglong)uVar8 >> 0x20);
    }
  }
LAB_ram_02de7880:
  *(undefined1 *)(param_1 + 0x368) = 1;
  FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x370));
  if (*(int *)(param_1 + 0x36c) == 0) {
    return;
  }
  FUN_ram_02d1a134();
  return;
}
