// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dbe6da、FUN_ram_02da1012、FUN_ram_02da103a、FUN_ram_02d1aff2、FUN_ram_02e6869e，使用字符串 "[PE][PE] Send Msg to PGC Fail Line "，并访问全局量 LAB_ram_02dbe960，根据条件分支处理。
// 名称：FUN_ram_02dbe74a
// 地址：0x2dbe74a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dbe74a(int param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  short local_3a;
  ushort local_38;
  ushort local_36;
  undefined4 local_34;

  local_34 = 0;
  (**(code **)(param_1 + 0x3b8))
            (*(undefined4 *)(param_1 + 0x3b4),&local_34,&local_3a,*(code **)(param_1 + 0x3b8));
  if (local_3a == 0) {
    return;
  }
  (**(code **)(param_1 + 0x3c0))
            (*(undefined4 *)(param_1 + 0x3bc),0x20000,*(code **)(param_1 + 0x3c0));
  iVar6 = *(int *)(param_1 + 0x48c);
  (**(code **)(param_1 + 0x3a8))
            (*(undefined4 *)(param_1 + 0x3a4),8,&local_38,*(code **)(param_1 + 0x3a8));
  local_38 = local_38 >> 10;
  uVar5 = (uint)local_38;
  if (param_2 - 200U < 4) {
    bVar2 = *(byte *)((param_2 - 200U) +
                      *(int *)(iVar6 + 0x4ca8) + (uVar5 + *(byte *)(iVar6 + 0x4cae) + -1) * 0x12 +
                     0x34);
    uVar4 = bVar2 & 0x3f;
    if ((bVar2 & 0x3f) != 0) {
      bVar1 = uVar5 != uVar4;
      uVar5 = uVar4;
      uVar4 = (uint)bVar1;
    }
    if ((*(byte *)(*(int *)(iVar6 + 0x4ca8) + (*(byte *)(iVar6 + 0x4cae) + uVar5 + -1) * 0x12 + 0x31
                  ) & 0xc0) == 0x40) {
      iVar3 = (**(code **)(param_1 + 0x3d0))
                        (*(undefined4 *)(param_1 + 0x3cc),0x10000,*(code **)(param_1 + 0x3d0));
      if (iVar3 != 0) goto LAB_ram_02dbe960;
      uVar4 = 1;
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    (**(code **)(param_1 + 0x3b0))
              (*(undefined4 *)(param_1 + 0x3ac),8,uVar5 << 10,*(code **)(param_1 + 0x3b0));
    if (uVar4 != 0) {
      if (!bVar1) {
        FUN_ram_02dbe6da(param_1);
        goto LAB_ram_02dbe960;
      }
      goto LAB_ram_02dbe872;
    }
    if (!bVar1) goto LAB_ram_02dbe960;
  }
  else {
    if (param_2 != 0xcc) {
      if (param_2 == 0xcd) {
        uVar5 = *(uint *)(iVar6 + 0x4cb0);
        if ((uVar5 == 0) || (*(byte *)(*(int *)(iVar6 + 0x4ca8) + 0x12) < uVar5))
        goto LAB_ram_02dbe960;
        uVar5 = uVar5 & 0xffff;
      }
      else {
        if (param_2 != 0xce) goto LAB_ram_02dbe960;
        uVar5 = (uint)*(ushort *)(iVar6 + 0x4cb0);
      }
      *(undefined4 *)(iVar6 + 0x4cb0) = 0;
      (**(code **)(param_1 + 0x3b0))
                (*(undefined4 *)(param_1 + 0x3ac),8,(uVar5 & 0x3f) << 10,*(code **)(param_1 + 0x3b0)
                );
    }
LAB_ram_02dbe872:
    iVar7 = *(int *)(param_1 + 0x48c);
    (**(code **)(param_1 + 0x3a8))
              (*(undefined4 *)(param_1 + 0x3a4),8,&local_36,*(code **)(param_1 + 0x3a8));
    local_36 = local_36 >> 10;
    iVar3 = (((uint)local_36 + (uint)*(byte *)(iVar7 + 0x4cae)) - 1 & 0xffff) * 0x12 + 0x28 +
            *(int *)(iVar7 + 0x4ca8);
    FUN_ram_02da1012(iVar3 + 6);
    iVar3 = *(int *)(iVar7 + 0x4ca8) + (uint)(ushort)((*(byte *)(iVar3 + 6) >> 6) - 1) * 8;
    FUN_ram_02da103a(CONCAT11(*(undefined1 *)(iVar3 + 0x1a),*(undefined1 *)(iVar3 + 0x1b)),
                     CONCAT11(*(undefined1 *)(iVar3 + 0x1c),*(undefined1 *)(iVar3 + 0x1d)));
    FUN_ram_02d1aff2(0xfa);
  }
  iVar3 = *(int *)(iVar6 + 0x4ca8) + (uVar5 + *(byte *)(iVar6 + 0x4cae) + -1) * 0x12;
  uVar8 = *(undefined4 *)(iVar3 + 0x3c);
  *(undefined4 *)(iVar6 + 0x4cb4) = *(undefined4 *)(iVar3 + 0x38);
  *(undefined4 *)(iVar6 + 0x4cb8) = uVar8;
  if (((*(int *)(param_1 + 0x28) == 0) || (*(code **)(param_1 + 0x24) == (code *)0x0)) ||
     (iVar6 = (**(code **)(param_1 + 0x24))
                        (*(int *)(param_1 + 0x28),0x40001,(undefined4 *)(iVar6 + 0x4cb4),0xffff),
     iVar6 < 0)) {
    FUN_ram_02e6869e("[PE][PE] Send Msg to PGC Fail  Line \n");
    FUN_ram_02e6869e("[PE]%s(%d):%s(): error!\n","pe/dvd/pe_dvd.c",0x7e9,
                     "_PE_DVD_HighLightEventHandlers");
  }
  *(undefined1 *)(param_1 + 0x4d0) = 1;
LAB_ram_02dbe960:
  (**(code **)(param_1 + 0x3c8))
            (*(undefined4 *)(param_1 + 0x3c4),0x20000,*(code **)(param_1 + 0x3c8));
  return;
}
