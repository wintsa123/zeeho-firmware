// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 store_service_record_handle、FUN_00257928、FUN_00257970、sdp_uint16_r、FUN_00257ddc，操作全局量 LAB_00258d58，根据条件分支处理，包含循环遍历。
// 名称：FUN_00258d0c
// 地址：0x258d0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00258d0c(int param_1)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;

  iVar2 = __stack_chk_guard;
  piVar5 = sdsll._4_4_;
  if (sdsll._4_4_ == (int *)0x0) {
    uVar11 = 0;
  }
  else {
    do {
      iVar4 = store_service_record_handle((int)piVar5 + 10);
      iVar6 = sdscb;
      if (iVar4 == param_1) {
        uVar11 = 0;
        iVar4 = 0;
        iVar10 = *(int *)(sdscb + 0x18) + 0xb;
        uVar3 = FUN_00257928(*(undefined1 *)(*(int *)(sdscb + 0x18) + 0xb));
        sVar1 = *(short *)(iVar6 + 0x1c);
        uVar9 = (uint)uVar3;
        do {
          iVar6 = FUN_00257970(*(undefined1 *)(iVar10 + uVar9));
          if (iVar6 == 2) {
            uVar7 = sdp_uint16_r(iVar10,uVar9 + 1 & 0xffff);
            iVar4 = FUN_00257ddc(piVar5,param_1,uVar7,uVar7);
          }
          else if (iVar6 == 4) {
            uVar7 = sdp_uint16_r(iVar10,uVar9 + 1 & 0xffff);
            uVar8 = sdp_uint16_r(iVar10,uVar9 + 3 & 0xffff);
            iVar4 = FUN_00257ddc(piVar5,param_1,uVar7,uVar8);
          }
          if ((iVar4 != 0) && (*(char *)(sdscb + 0x5e) == '\0')) {
            uVar11 = 1;
          }
          uVar9 = uVar9 + iVar6 + 1 & 0xffff;
        } while (uVar9 + 1 < (uint)(ushort)(sVar1 - 0xb));
        goto LAB_00258d58;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
    *(undefined2 *)(sdscb + 0x60) = 2;
    *(undefined1 *)(iVar6 + 0x5e) = 1;
    uVar11 = 0;
  }
LAB_00258d58:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar11);
  }
  return;
}
