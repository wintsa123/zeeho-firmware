// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 sdp_uint16_r、attrib_capture、writePtrValue、FUN_00257a64、FUN_002579e0，操作全局量 LAB_00257ebe，根据条件分支处理，包含循环遍历。
// 名称：FUN_00257ddc
// 地址：0x257ddc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00257ddc(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  int local_34 [2];
  int local_2c;

  local_2c = __stack_chk_guard;
  local_34[0] = param_1;
  iVar1 = sdp_uint16_r(param_1,4);
  bVar9 = param_3 == 0;
  if (bVar9) {
    attrib_capture(param_2,local_34[0] + 6,8);
  }
  uVar6 = iVar1 - 1;
  uVar4 = 0;
  writePtrValue(local_34,local_34[0] + 0xe);
  do {
    while( true ) {
      iVar1 = FUN_00257a64(local_34[0] + uVar4);
      iVar7 = local_34[0];
      uVar8 = iVar1 + 1U & 0xffff;
      uVar4 = uVar4 + uVar8 & 0xffff;
      iVar5 = local_34[0] + uVar4;
      iVar3 = FUN_002579e0(*(undefined1 *)(local_34[0] + uVar4));
      iVar1 = sdscb;
      if (iVar3 == 0) {
        *(undefined1 *)(sdscb + 0x5e) = 1;
        *(undefined2 *)(iVar1 + 0x60) = 3;
        bVar9 = false;
        uVar4 = uVar6;
      }
      else {
        iVar1 = FUN_00257a64(iVar5);
        uVar8 = iVar1 + 1U & 0xffff;
        iVar7 = local_34[0];
        uVar4 = uVar8 + uVar4;
      }
      uVar4 = uVar4 & 0xffff;
      uVar2 = sdp_uint16_r(iVar7,(uVar4 - 2) - uVar8 & 0xffff);
      if (param_3 <= uVar2 && uVar2 <= param_4) break;
      if ((int)uVar6 <= (int)uVar4) goto LAB_00257ebe;
    }
    bVar9 = true;
    attrib_capture(param_2,((uVar4 - 3) - uVar8) + local_34[0],uVar8 + 3 & 0xffff);
  } while ((int)uVar4 < (int)uVar6);
LAB_00257ebe:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar9);
  }
  return;
}
