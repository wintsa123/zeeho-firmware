// 功能：功能未能确认；可见对 swr_next_pts、CARRY4 的调用。
// 名称：FUN_0002b498
// 地址：0x2b498
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_0002b498(int *param_1,int param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  int local_24 [2];

  iVar6 = *(int *)(*param_1 + 0x2c);
  iVar7 = **(int **)(*param_1 + 0x10);
  uVar9 = FUN_00034720(param_1,0x1000);
  local_24[0] = (int)uVar9;
  *param_3 = local_24[0];
  if (local_24[0] == 0) {
    iVar6 = -0xc;
  }
  else {
    uVar9 = swr_next_pts(*(undefined4 *)(iVar6 + 0x10),(int)((ulonglong)uVar9 >> 0x20),0,0x80000000)
    ;
    iVar3 = (int)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
    iVar4 = *(int *)(iVar7 + 0x30);
    uVar1 = iVar4 >> 1;
    iVar7 = iVar4 >> 0x1f;
    if (iVar3 < (int)(uint)(uVar2 == 0)) {
      bVar8 = uVar2 < uVar1;
      uVar1 = -uVar1;
      iVar3 = (iVar3 - iVar7) - (uint)bVar8;
    }
    else {
      iVar3 = iVar3 + iVar7 + (uint)CARRY4(uVar2,uVar1);
    }
    uVar9 = FUN_0007d824(uVar2 + uVar1,iVar3,iVar4,iVar7);
    uVar5 = *(undefined4 *)(local_24[0] + 0x40);
    if (param_2 != 0) {
      uVar5 = 0;
    }
    iVar6 = swr_convert(*(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(local_24[0] + 0x40),0x1000,
                        uVar5,0);
    if (iVar6 < 1) {
      av_frame_free(local_24);
      if (iVar6 == 0) {
        iVar6 = -0x20464f45;
      }
      return iVar6;
    }
    iVar7 = param_1[0xc];
    *(int *)(local_24[0] + 0x4c) = iVar6;
    iVar6 = 0;
    *(int *)(local_24[0] + 0x158) = iVar7;
    *(undefined8 *)(local_24[0] + 0x88) = uVar9;
  }
  return iVar6;
}
