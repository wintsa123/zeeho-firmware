// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 dm_acl_find_by_handle、dm_sm_get_diversifier、CsrPmemAlloc、FUN_0026be6c、__stack_chk_fail，操作全局量 LAB_0026cc9e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0026cbfc
// 地址：0x26cbfc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0026cbfc(int param_1,ushort *param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  uint auStack_2c [4];

  iVar5 = *(int *)(param_1 + 0x10);
  auStack_2c[2] = __stack_chk_guard;
  if (iVar5 == 0) {
    return;
  }
  uVar4 = 0;
  if (param_2 != (ushort *)0x0) {
    uVar6 = dm_acl_find_by_handle(*(undefined2 *)(iVar5 + 0x12));
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar3 = (int)uVar6;
    param_1 = 0;
    if (iVar3 != 0) {
      smcb._50_2_ = *(ushort *)(iVar5 + 0x10) ^ *param_2;
      uVar6 = dm_sm_get_diversifier(iVar3 + 8);
      iVar5 = __stack_chk_guard;
      if ((uint)uVar6 == (uint)(ushort)smcb._50_2_) {
        if (auStack_2c[2] == __stack_chk_guard) {
          uVar1 = *(undefined2 *)(iVar3 + 4);
          puVar2 = (undefined2 *)CsrPmemAlloc(4);
          auStack_2c[1] = 0;
          auStack_2c[2] = 0;
          auStack_2c[3] = 0;
          auStack_2c[0] = (uint)(ushort)smcb._50_2_;
          *puVar2 = uVar1;
          *(undefined1 *)(puVar2 + 1) = smcb[0x34];
          FUN_0026be6c(auStack_2c,0x48bc9e,0,puVar2,7);
          if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return;
        }
      }
      else {
        uVar4 = 0x4001;
        if (smcb[0x35] != '\0') {
          uVar4 = 0x4005;
        }
        uVar6 = CONCAT44(uVar4,__stack_chk_guard);
        if (auStack_2c[2] == __stack_chk_guard) {
          sm_send_key_request(iVar3 + 8,uVar4,3);
          return;
        }
      }
      goto LAB_0026cc9e;
    }
  }
  iVar3 = __stack_chk_guard;
  uVar6 = CONCAT44(uVar4,param_1);
  if (auStack_2c[2] == __stack_chk_guard) {
    uVar1 = *(undefined2 *)(iVar5 + 0x12);
    puVar2 = (undefined2 *)CsrPmemAlloc(6);
    *(undefined1 *)(puVar2 + 1) = 4;
    iVar5 = __stack_chk_guard;
    puVar2[2] = uVar1;
    *puVar2 = 0x201b;
    if (iVar3 != iVar5) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    send_to_hci();
    return;
  }
LAB_0026cc9e:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
}
