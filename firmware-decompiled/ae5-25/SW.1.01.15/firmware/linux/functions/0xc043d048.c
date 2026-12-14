// 功能：读取 /dev/kmsg：加锁并等待新日志，按扩展格式输出头部与正文，arm_copy_to_user 拷贝用户缓冲，根据续行状态推进序号并更新游标。
// 名称：devkmsg_read
// 地址：0xc043d048
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint devkmsg_read(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  bool bVar10;
  int iStack_48;
  uint uStack_44;
  undefined1 auStack_3c [24];

  puVar7 = *(uint **)(param_1 + 0x78);
  if (puVar7 == (uint *)0x0) {
    uVar2 = 0xfffffff7;
  }
  else {
    puVar9 = puVar7 + 9;
    uVar2 = mutex_lock_interruptible(puVar9);
    if (uVar2 == 0) {
      disableIRQinterrupts();
      uVar2 = *puVar7;
      uVar5 = puVar7[1];
      if (uVar5 == _DAT_c08397bc && uVar2 == _DAT_c08397b8) {
        while ((*(uint *)(param_1 + 0x1c) & 0x800) == 0) {
          enableIRQinterrupts();
          if (puVar7[1] == _DAT_c08397bc && *puVar7 == _DAT_c08397b8) {
            init_wait_entry(auStack_3c);
            while (uVar2 = prepare_to_wait_event(&DAT_c080a59c,auStack_3c,1),
                  puVar7[1] == _DAT_c08397bc && *puVar7 == _DAT_c08397b8) {
              if (uVar2 != 0) goto LAB_c043d19c;
              schedule();
            }
            finish_wait(&DAT_c080a59c,auStack_3c);
          }
          disableIRQinterrupts();
          uVar2 = *puVar7;
          uVar5 = puVar7[1];
          if (uVar5 != _DAT_c08397bc || uVar2 != _DAT_c08397b8) goto LAB_c043d0fa;
        }
        enableIRQinterrupts();
        uVar2 = 0xfffffff5;
        mutex_unlock(puVar9);
      }
      else {
LAB_c043d0fa:
        uVar1 = _DAT_c08397c0;
        uVar6 = _DAT_c08397b4;
        bVar10 = _DAT_c08397b4 <= uVar5;
        if (uVar5 == _DAT_c08397b4) {
          bVar10 = _DAT_c08397b0 <= uVar2;
        }
        if (bVar10) {
          puVar8 = puVar7 + 0xc;
          iVar4 = DAT_c080a598 + puVar7[2];
          if (*(short *)(DAT_c080a598 + puVar7[2] + 8) == 0) {
            iVar4 = DAT_c080a598;
          }
          iVar3 = msg_print_ext_header_constprop_0(puVar8,iVar4);
          uStack_44 = (uint)*(ushort *)(iVar4 + 10);
          iStack_48 = iVar4 + 0x10;
          iVar4 = msg_print_ext_body((int)puVar8 + iVar3,0x2000 - iVar3,uStack_44 + 0x10 + iVar4,
                                     *(undefined2 *)(iVar4 + 0xc));
          uVar6 = (uint)*(ushort *)(DAT_c080a598 + puVar7[2] + 8);
          uVar5 = puVar7[2] + uVar6;
          uVar2 = iVar3 + iVar4;
          if (uVar6 == 0) {
            uVar5 = (uint)*(ushort *)(DAT_c080a598 + 8);
          }
          uVar6 = *puVar7;
          puVar7[2] = uVar5;
          *puVar7 = uVar6 + 1;
          puVar7[1] = puVar7[1] + (uint)(0xfffffffe < uVar6);
          enableIRQinterrupts();
          if (param_3 < uVar2) {
            uVar2 = 0xffffffea;
          }
          else {
            uVar5 = *(uint *)(((uint)&iStack_48 & 0xffffe000) + 8);
            if (!CARRY4(param_2,uVar2) && param_2 + uVar2 <= uVar5) {
              uVar5 = 0;
            }
            uVar6 = uVar2;
            if (uVar5 == 0) {
              uVar6 = arm_copy_to_user(param_2,puVar8,uVar2);
            }
            if (uVar6 != 0) {
              uVar2 = 0xfffffff2;
            }
          }
        }
        else {
          *puVar7 = _DAT_c08397b0;
          puVar7[1] = uVar6;
          puVar7[2] = uVar1;
          enableIRQinterrupts();
          uVar2 = 0xffffffe0;
        }
LAB_c043d19c:
        mutex_unlock(puVar9);
      }
      return uVar2;
    }
  }
  return uVar2;
}
