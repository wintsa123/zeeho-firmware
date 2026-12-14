// 功能：向硬件加密队列提交请求：按设备类型选择 AES/HASH 的 TRB ring，获取 TRB 填充源/目标地址、长度、回调与标志，必要时触发硬件处理。
// 名称：crypto_ctx_queue
// 地址：0xc05f52cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
crypto_ctx_queue(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5,undefined2 param_6
                ,uint param_7,byte param_8)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puStack_28;
  uint *puStack_10;
  uint *puStack_c;

  piVar2 = *(int **)(*param_1 + (param_1[1] + -0x20180428) * 4);
  iVar3 = *(int *)(*param_1 + 8);
  if (param_1[1] == 0x20180429) {
    puStack_c = (uint *)(iVar3 + 0x68);
    puStack_10 = (uint *)(iVar3 + 0x78);
  }
  else {
    puStack_c = (uint *)(iVar3 + 0x54);
    puStack_10 = (uint *)(iVar3 + 100);
  }
  mutex_lock(piVar2 + 6);
  puStack_28 = (uint *)0x0;
  iVar3 = down_interruptible(piVar2 + 9);
  if (iVar3 == 0) {
    puStack_28 = (uint *)piVar2[4];
    iVar3 = piVar2[4];
    iVar4 = iVar3 + 0x20;
    if ((*(byte *)(iVar3 + 0x24) & 0xf0) == 0x20) {
      iVar4 = *(int *)(iVar3 + 0x2c);
    }
    piVar2[4] = iVar4;
    if (puStack_28 == (uint *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc05f5384);
      (*pcVar1)();
    }
  }
  if (puStack_28 != (uint *)0x0) {
    puVar5 = puStack_28 + 8;
    if ((puStack_28[9] & 0xf0) == 0x20) {
      puVar5 = (uint *)puStack_28[0xb];
    }
    puVar6 = puVar5 + 8;
    if ((puVar5[9] & 0xf0) == 0x20) {
      puVar6 = (uint *)puVar5[0xb];
    }
    if ((uint *)piVar2[5] == puVar6) {
      while ((*puStack_c & 8) != 0) {
        schedule();
      }
    }
  }
  if (puStack_28 != (uint *)0x0) {
    piVar2[0xc] = piVar2[0xc] + 1;
    *puStack_28 = (uint)param_1 | piVar2[0xc] & 3U;
    *(byte *)(puStack_28 + 1) = (byte)puStack_28[1] & 0xfb | (param_8 & 1) << 2;
    *(undefined2 *)((int)puStack_28 + 6) = param_6;
    puStack_28[2] = param_2;
    puStack_28[3] = param_3;
    puStack_28[4] = param_7;
    puStack_28[5] = param_4;
    puStack_28[6] = param_5;
    if (param_8 != 0) {
      *(undefined1 *)(param_1 + 3) = 0;
    }
    DataSynchronizationBarrier(0xe);
    *(undefined1 *)(puStack_28 + 7) = 0xff;
    *(undefined1 *)((int)puStack_28 + 0x1d) = 0xff;
    *(undefined1 *)((int)puStack_28 + 0x1e) = 0xff;
    *(undefined1 *)((int)puStack_28 + 0x1f) = 0xff;
    DataSynchronizationBarrier(0xe);
    if ((*puStack_c & 8) == 0) {
      *puStack_10 = *puStack_10 | 1;
      piVar2[5] = (int)puStack_28;
      piVar2[0xd] = piVar2[0xd] + 1;
    }
    else if (param_8 != 0) {
      if (puStack_28 == (uint *)*piVar2) {
        puVar5 = (uint *)((piVar2[2] + 0x7ffffff) * 0x20 + *piVar2);
      }
      else {
        puVar5 = puStack_28 + -8;
      }
      if ((puVar5[7] == 0) || ((puVar5[1] & 1) != 0)) {
        while ((*puStack_c & 8) != 0) {
          schedule();
        }
        if ((puStack_28[1] & 1) == 0) {
          *puStack_10 = *puStack_10 | 1;
          piVar2[5] = (int)puStack_28;
          piVar2[0xd] = piVar2[0xd] + 1;
        }
      }
    }
  }
  mutex_unlock(piVar2 + 6);
  return 0;
}
