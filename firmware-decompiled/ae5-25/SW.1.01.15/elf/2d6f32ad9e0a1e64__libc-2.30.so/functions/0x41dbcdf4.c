// 功能：实现 _IO_wfile_sync：执行同步、等待或加解锁操作；调用 _IO_do_write、_IO_wdo_write、FUN_41dbd1a0、FUN_41dbd1b8、FUN_41dbf290，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_IO_wfile_sync
// 地址：0x41dbcdf4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _IO_wfile_sync(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar10;

  piVar6 = *(int **)(param_1 + 0x5c);
  uVar3 = piVar6[3];
  if (uVar3 < (uint)piVar6[4]) {
    if (*(int *)(param_1 + 0x6c) < 1) {
      iVar1 = _IO_do_write(param_1,*(int *)(param_1 + 0x10),
                           *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10));
    }
    else {
      iVar1 = _IO_wdo_write(param_1,uVar3,(int)(piVar6[4] - uVar3) >> 2);
    }
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    piVar6 = *(int **)(param_1 + 0x5c);
  }
  iVar1 = *piVar6;
  iVar8 = piVar6[1];
  if (iVar1 != iVar8) {
    uVar9 = *(undefined4 *)(param_1 + 0x58);
    iVar2 = FUN_41dbd1a0(uVar9);
    if (iVar2 < 1) {
      piVar6 = *(int **)(param_1 + 0x5c);
      uVar7 = *(undefined4 *)(param_1 + 8);
      uVar5 = *(undefined4 *)(param_1 + 0xc);
      piVar6[0xb] = piVar6[0xd];
      piVar6[0xc] = piVar6[0xe];
      iVar1 = FUN_41dbd1b8(uVar9,piVar6 + 0xb,uVar5,uVar7,*piVar6 - piVar6[2] >> 2);
      iVar2 = iVar1 - (*(int *)(param_1 + 8) - *(int *)(param_1 + 0xc));
      *(int *)(param_1 + 4) = *(int *)(param_1 + 0xc) + iVar1;
    }
    else {
      iVar2 = iVar2 * (iVar1 - iVar8 >> 2);
    }
    iVar1 = *(int *)(param_1 + 0x98);
    if (0x5e7 < iVar1 + 0xbe1a03f8U) {
      FUN_41dbf290();
    }
    pcVar4 = *(code **)(iVar1 + 0x40);
    lVar10 = (*pcVar4)(param_1,pcVar4,iVar2,iVar2 >> 0x1f,1);
    if (lVar10 == -1) {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (*(int *)((undefined *)0x8 + iVar1) != 0x1d) {
        return 0xffffffff;
      }
    }
    else {
      uVar9 = *(undefined4 *)(param_1 + 4);
      (*(undefined4 **)(param_1 + 0x5c))[1] = **(undefined4 **)(param_1 + 0x5c);
      *(undefined4 *)(param_1 + 8) = uVar9;
    }
  }
  *(undefined8 *)(param_1 + 0x50) = 0xff;
  return 0;
}
