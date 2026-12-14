// 功能：密钥垃圾回收主循环：加锁遍历 keyring 名单调用 keyring_gc 清理无引用链接，再遍历 key_serial_tree 收集过期/失效密钥交给 key_gc_unused_keys 释放，随后重新调度 GC 并唤醒等待者。
// 名称：key_garbage_collector
// 地址：0xc04ff344
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void key_garbage_collector(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  char cVar11;
  byte bVar12;
  uint in_cpsr;
  uint uVar13;
  undefined1 auStack_40 [4];
  undefined4 *puStack_3c;
  uint auStack_38 [5];

  current_kernel_time64(auStack_38);
  iVar6 = 300;
  if (300 < auStack_38[0]) {
    iVar6 = auStack_38[0] - 300;
  }
  DAT_c0845da8 = (DAT_c0845da8 & 0x30) << 1;
  disableIRQinterrupts();
  uVar5 = _DAT_c0845da4 & 0xfffffffe;
  if ((int)(_DAT_c0845da4 << 0x1f) < 0) {
    DAT_c0845da8 = DAT_c0845da8 | 6;
  }
  disableIRQinterrupts();
  _DAT_c0845da4 = _DAT_c0845da4 & 0xfffffffc;
  uVar13 = in_cpsr & 0xffffff00;
  bVar12 = (in_cpsr >> 0x1b & 1) != 0;
  if ((int)(uVar5 << 0x1e) < 0) {
    DAT_c0845da8 = DAT_c0845da8 | 0x10;
  }
  puVar3 = (undefined4 *)rb_first(&DAT_c0845db4);
  iVar8 = 0x7fffffff;
  while (puVar3 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)rb_next(puVar3);
    if (puVar3[-2] == 0) {
      rb_erase(puVar3,&DAT_c0845db4);
      puVar1 = DAT_c081a7e4;
      DAT_c0845da8 = DAT_c0845da8 | 1;
      puVar2 = puVar3;
      puVar3[1] = DAT_c081a7e4;
      DAT_c081a7e4 = puVar2;
      *puVar3 = &DAT_c081a7e0;
      *puVar1 = puVar3;
      goto LAB_c04ff46a;
    }
    uVar5 = (uint)DAT_c0845da8;
    if ((-1 < (int)(uVar5 << 0x1b)) || (puVar3[0x10] != _DAT_c0845dac)) {
      if ((int)(uVar5 << 0x1d) < 0) {
        iVar7 = puVar3[8];
        if ((iVar6 < iVar7) && (iVar7 <= iVar8)) {
          iVar8 = iVar7;
        }
      }
      if (((int)(uVar5 << 0x1a) < 0) && (puVar3[0x10] == _DAT_c0845dac)) {
        uVar5 = uVar5 | 0x80;
        DAT_c0845da8 = (byte)uVar5;
      }
      if (((uVar5 & 0x22) == 0) || ((undefined *)puVar3[0x10] != &DAT_c081a888)) {
        if ((-1 < (int)(uVar5 << 0x19)) || (puVar3[0x10] != _DAT_c0845dac)) goto LAB_c04ff41a;
        puStack_3c = puVar3 + 3;
        down_write(puStack_3c);
        iVar7 = _DAT_c0845dac;
        puVar3[0x10] = &DAT_c081a818;
        if (*(code **)(iVar7 + 0x28) != (code *)0x0) {
          (**(code **)(iVar7 + 0x28))(puVar3 + -2);
        }
        puVar3[0x13] = 0xbdbdbdbd;
        puVar3[0x14] = 0xbdbdbdbd;
        puVar3[0x15] = 0xbdbdbdbd;
        puVar3[0x16] = 0xbdbdbdbd;
        up_write(puStack_3c);
      }
      else {
        keyring_gc(puVar3 + -2,iVar6);
      }
      goto LAB_c04ff46a;
    }
    DAT_c0845da8 = DAT_c0845da8 | 0x80;
    disableIRQinterrupts();
    puVar3[0xf] = puVar3[0xf] | 1;
    bVar12 = (uVar13 >> 0x1b & 1) != 0;
    puVar3[0xc] = 0;
    uVar13 = uVar13 & 0xffffff00;
LAB_c04ff41a:
    puVar3 = puVar4;
    if (*(int *)((uint)auStack_40 & 0xffffe000) << 0x1e < 0) {
LAB_c04ff46a:
      if (puVar4 == (undefined4 *)0x0) break;
      _cond_resched();
      puVar3 = puVar4;
    }
  }
  if ((iVar8 != 0x7fffffff & DAT_c0845da8 >> 2) != 0) {
    key_schedule_gc(iVar8 + 300);
  }
  if (((int)((uint)DAT_c0845da8 << 0x1a) < 0) || ((undefined4 **)DAT_c081a7e0 != &DAT_c081a7e0)) {
    synchronize_sched();
  }
  cVar11 = SBORROW4(-0x3f7e5820,(int)DAT_c081a7e0);
  if ((undefined4 **)DAT_c081a7e0 != &DAT_c081a7e0) {
    key_gc_unused_keys_constprop_0();
  }
  uVar5 = (uint)DAT_c0845da8;
  if ((DAT_c0845da8 & 0x30) == 0) {
LAB_c04ff45c:
    bVar9 = (uVar5 & 0x80) != 0;
    bVar10 = (int)(uVar5 << 0x19) < 0;
    uVar13 = uVar5 << 0x19;
    if (!bVar10) goto LAB_c04ff460;
  }
  else {
    bVar9 = false;
    if ((int)(uVar5 << 0x18) < 0) {
      uVar5 = uVar5 | 1;
      DAT_c0845da8 = (byte)uVar5;
      goto LAB_c04ff45c;
    }
    DAT_c0845da8 = DAT_c0845da8 & 0xcf | 0x40;
    bVar10 = false;
    uVar13 = uVar5;
  }
  disableIRQinterrupts();
  _DAT_c0845da4 = _DAT_c0845da4 & 0xfffffffb;
  wake_up_bit(&DAT_c0845da4,2,
              (uint)(byte)(bVar10 << 4 | (uVar13 == 0) << 3 | bVar9 << 2 | cVar11 << 1 | bVar12) <<
              0x1b);
  uVar5 = (uint)DAT_c0845da8;
LAB_c04ff460:
  if ((int)(uVar5 << 0x1f) < 0) {
    queue_work_on(1,0,&DAT_c081a7e8);
    return;
  }
  return;
}
