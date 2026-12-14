// 功能：实现 dm_sm_update_device_link_key：设置、写入或发送数据；调用 FUN_0025dd60、CsrPmemFree、CsrPmemAlloc、CsrBtMemCpyPack、dm_sm_remove_device，操作全局量 LAB_0025e22e，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_update_device_link_key
// 地址：0x25e16c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_update_device_link_key(undefined4 param_1,int param_2,uint param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;

  iVar3 = __stack_chk_guard;
  if (param_2 == 0) {
    iVar4 = FUN_0025dd60(param_1,1);
    param_3 = 0xfe;
    if (*(int *)(iVar4 + 0x1c) == 0) goto LAB_0025e22e;
    CsrPmemFree();
  }
  else {
    iVar4 = FUN_0025dd60(param_1,1);
    if (*(short **)(iVar4 + 0x1c) == (short *)0x0) {
LAB_0025e22e:
      CsrPmemFree(0);
      uVar2 = param_3;
    }
    else {
      sVar1 = **(short **)(iVar4 + 0x1c);
      CsrPmemFree();
      uVar2 = (uint)(byte)sVar1;
      if (sVar1 == 0xfe || param_3 != 6) {
        uVar2 = param_3;
      }
    }
    if ((uVar2 == 0) || (uVar2 - 3 < 6)) {
      puVar5 = (undefined2 *)CsrPmemAlloc(0x12);
      *puVar5 = (short)uVar2;
      CsrBtMemCpyPack(puVar5 + 1,param_2,8);
      *(undefined2 **)(iVar4 + 0x1c) = puVar5;
      *(ushort *)(iVar4 + 0x18) = *(ushort *)(iVar4 + 0x18) | 1;
      goto joined_r0x0025e1cc;
    }
  }
  *(undefined4 *)(iVar4 + 0x1c) = 0;
joined_r0x0025e1cc:
  if (param_3 == 0xfe) {
    if (iVar3 == __stack_chk_guard) {
      dm_sm_remove_device(param_1,1);
      return;
    }
  }
  else if (iVar3 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
