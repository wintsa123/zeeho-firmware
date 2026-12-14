// 功能：实现 sm_send_keys_to_peer：设置、写入或发送数据；调用 block、sm_acl_from_pairing、CsrPmemAlloc、FUN_0026be6c、__stack_chk_fail，操作全局量 LAB_0026930a，根据条件分支处理，读写参数对象字段。
// 名称：sm_send_keys_to_peer
// 地址：0x2691f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026c8a2) */

void sm_send_keys_to_peer(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  bool bVar6;
  uint auStack_3c [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int local_14;

  local_14 = __stack_chk_guard;
  if (((-1 < (int)((uint)*(ushort *)(param_1 + 10) << 0x11)) &&
      (-1 < (int)((uint)*(ushort *)(param_1 + 10) << 0x10))) &&
     ((iVar3 = sm_acl_from_pairing(), iVar2 = __stack_chk_guard,
      (int)((uint)*(ushort *)(iVar3 + 0x1a) << 0x1f) < 0 || ((*(ushort *)(param_1 + 6) & 0x1f) == 0)
      ))) {
    uVar1 = *(ushort *)(param_1 + 10);
    uVar5 = (uint)(byte)uVar1;
    if ((uVar5 & 9) == 1) {
      *(ushort *)(param_1 + 10) = uVar1 | 0x4008;
      smcb._8_2_ = smcb._8_2_ + 1;
      if ((smcb._8_2_ & 0xc000) != 0) {
        smcb._8_2_ = 2;
      }
      if (local_14 == __stack_chk_guard) {
        iStack_1c = __stack_chk_guard;
        puVar4 = (undefined2 *)CsrPmemAlloc(2);
        *puVar4 = smcb._8_2_;
        auStack_3c[1] = 0;
        auStack_3c[0] = (uint)(ushort)smcb._8_2_;
        auStack_3c[2] = 0;
        auStack_3c[3] = 0;
        FUN_0026be6c(auStack_3c,0x48bc9e,param_1,0,0);
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_2c = 3;
        FUN_0026be6c(&uStack_2c,0x48bcae,param_1,puVar4,1);
        if (iStack_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_0026930a;
    }
    if ((((uVar5 & 5) == 4) && (-1 < (int)(uVar5 << 0x1a))) &&
       (smcb._8_2_ = smcb._8_2_ + 1, (smcb._8_2_ & 0xc000) != 0)) {
      smcb._8_2_ = 2;
    }
    if ((uVar5 & 0x12) == 2) {
      *(ushort *)(param_1 + 10) = uVar1 | 0x4010;
      if (local_14 == iVar2) {
        uStack_28 = 0;
        iStack_1c = __stack_chk_guard;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_2c = 1;
        auStack_3c[1] = 3;
        FUN_0026be6c(&uStack_2c,0x48bcae,param_1,0);
        if (iStack_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_0026930a;
    }
    if ((uVar5 & 0x24) == 4) {
      *(ushort *)(param_1 + 10) = uVar1 | 0x4020;
      if (local_14 == iVar2) {
        uStack_28 = 0;
        uStack_24 = 0;
        iStack_1c = __stack_chk_guard;
        uStack_20 = 0;
        auStack_3c[1] = 4;
        uStack_2c = CONCAT22(1,smcb._8_2_);
        FUN_0026be6c(&uStack_2c,0x48bc9e,param_1,0);
        if (iStack_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_0026930a;
    }
    uVar5 = uVar5 << 0x1d;
    bVar6 = uVar5 == 0;
    if (bVar6) {
      uVar5 = (uint)*(ushort *)(param_1 + 6);
    }
    *(ushort *)(param_1 + 10) = uVar1 | 0x8000;
    if (bVar6) {
      *(ushort *)(param_1 + 6) = (ushort)uVar5 & 0xffbf;
    }
    if ((int)((uint)uVar1 << 0x19) < 0) {
      sm_send_keys_to_host(param_1,0x10,0x48bc9c);
      *(ushort *)(param_1 + 10) = *(ushort *)(param_1 + 10) & 0xffbf;
    }
  }
  if (local_14 == __stack_chk_guard) {
    return;
  }
LAB_0026930a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
