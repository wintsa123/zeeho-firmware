// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ea0ec
// 地址：0xea0ec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000ea0ec(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar3 = 0;
  if (param_1 != 0x80) {
    DWORD_ARRAY_00010120[0x25] = 0x199;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
    return;
  }
  uVar4 = param_4;
  if (*(char *)(param_2 + 1) == '\f') {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      isIRQinterruptsEnabled();
    }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
    disableIRQinterrupts();
    uVar3 = 0x6f;
    param_3 = (uint)*(byte *)((int)param_2 + 5);
    puVar2 = (undefined4 *)&DAT_4640d105;
    if (param_3 == 0x18) {
      param_3 = 0;
      do {
        if ((*(char *)(puVar2 + 1) == '\f') && (*(char *)((int)puVar2 + 5) == '\x18'))
        goto LAB_000ea396;
        puVar2 = (undefined4 *)puVar2[4];
        param_3 = param_3 + 1;
      } while (param_3 < 0x6f);
    }
    else if (param_3 < 0x19) {
      if (param_3 == 8) {
        param_3 = 0;
        do {
          if ((((*(char *)(puVar2 + 1) == '\f') && (*(char *)((int)puVar2 + 5) == '\b')) &&
              (*(char *)(puVar2 + 3) == *(char *)(param_2 + 3))) &&
             (*(char *)((int)puVar2 + 7) == *(char *)((int)param_2 + 7))) goto LAB_000ea396;
          puVar2 = (undefined4 *)puVar2[4];
          param_3 = param_3 + 1;
        } while (param_3 < 0x6f);
      }
      else if (param_3 < 9) {
        if (param_3 == 5) {
          param_3 = 0;
          do {
            if (((*(char *)(puVar2 + 1) == '\f') && (*(char *)((int)puVar2 + 5) == '\x05')) &&
               (*(char *)((int)puVar2 + 7) == *(char *)((int)param_2 + 7))) goto LAB_000ea396;
            puVar2 = (undefined4 *)puVar2[4];
            param_3 = param_3 + 1;
          } while (param_3 < 0x6f);
        }
        else if (param_3 == 6) {
          param_3 = 0;
          do {
            if (((*(char *)(puVar2 + 1) == '\f') && (*(char *)((int)puVar2 + 5) == '\x06')) &&
               (*(char *)((int)puVar2 + 7) == *(char *)((int)param_2 + 7))) goto LAB_000ea396;
            puVar2 = (undefined4 *)puVar2[4];
            param_3 = param_3 + 1;
          } while (param_3 < 0x6f);
        }
      }
      else if (param_3 == 0xb) {
        param_3 = 0;
        do {
          if ((((*(char *)(puVar2 + 1) == '\f') && (*(char *)((int)puVar2 + 5) == '\v')) &&
              (*(char *)(puVar2 + 2) == *(char *)(param_2 + 2))) &&
             (*(char *)((int)puVar2 + 6) == *(char *)((int)param_2 + 6))) goto LAB_000ea396;
          puVar2 = (undefined4 *)puVar2[4];
          param_3 = param_3 + 1;
        } while (param_3 < 0x6f);
      }
      else if (param_3 == 0x17) {
        param_3 = 0;
        do {
          if (((*(char *)(puVar2 + 1) == '\f') && (*(char *)((int)puVar2 + 5) == '\x17')) &&
             (*(char *)((int)puVar2 + 7) == *(char *)((int)param_2 + 7))) {
            uVar4 = *param_2;
            uVar3 = param_2[2];
            uVar5 = param_2[3];
            puVar2[1] = param_2[1];
            puVar2[3] = uVar5;
            *puVar2 = uVar4;
            puVar2[2] = uVar3;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              enableIRQinterrupts(1);
            }
            DWORD_ARRAY_00010120[0x25] = 0xcc;
            return;
          }
          puVar2 = (undefined4 *)puVar2[4];
          param_3 = param_3 + 1;
        } while (param_3 < 0x6f);
      }
    }
    else if (param_3 == 0x1f) {
      param_3 = 0;
      do {
        if (((*(char *)(puVar2 + 1) == '\f') && (*(char *)((int)puVar2 + 5) == '\x1f')) &&
           (*(char *)((int)puVar2 + 6) == *(char *)((int)param_2 + 6))) goto LAB_000ea396;
        puVar2 = (undefined4 *)puVar2[4];
        param_3 = param_3 + 1;
      } while (param_3 < 0x6f);
    }
    else if (param_3 == 0x2f) {
      param_3 = 0;
      do {
        if ((*(char *)(puVar2 + 1) == '\f') && (*(char *)((int)puVar2 + 5) == '/')) {
          if (((*(byte *)((int)puVar2 + 6) & 0xf) == (*(byte *)((int)param_2 + 6) & 0xf)) &&
             (*(byte *)((int)puVar2 + 6) >> 4 == *(byte *)((int)param_2 + 6) >> 4))
          goto LAB_000ea396;
        }
        puVar2 = (undefined4 *)puVar2[4];
        param_3 = param_3 + 1;
      } while (param_3 < 0x6f);
    }
    else if (param_3 == 0x30) {
      param_3 = 0;
      do {
        if ((*(char *)(puVar2 + 1) == '\f') && (*(char *)((int)puVar2 + 5) == '0')) {
          if (((*(byte *)((int)puVar2 + 6) & 0xf) == (*(byte *)((int)param_2 + 6) & 0xf)) &&
             (*(byte *)((int)puVar2 + 6) >> 4 == *(byte *)((int)param_2 + 6) >> 4))
          goto LAB_000ea396;
        }
        puVar2 = (undefined4 *)puVar2[4];
        param_3 = param_3 + 1;
      } while (param_3 < 0x6f);
    }
    else if (param_3 == 0x31) {
      param_3 = 0;
      do {
        if ((*(char *)(puVar2 + 1) == '\f') && (*(char *)((int)puVar2 + 5) == '1')) {
          if (((*(byte *)((int)puVar2 + 6) & 0xf) == (*(byte *)((int)param_2 + 6) & 0xf)) &&
             (*(byte *)((int)puVar2 + 6) >> 4 == *(byte *)((int)param_2 + 6) >> 4)) {
LAB_000ea396:
            uVar4 = param_2[1];
            uVar3 = *param_2;
            uVar5 = param_2[3];
            puVar2[2] = param_2[2];
            puVar2[3] = uVar5;
            puVar2[1] = uVar4;
            *puVar2 = uVar3;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              enableIRQinterrupts(1);
            }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
            DWORD_ARRAY_00010120[0x25] = 0xcc;
            return;
          }
        }
        puVar2 = (undefined4 *)puVar2[4];
        param_3 = param_3 + 1;
      } while (param_3 < 0x6f);
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts(1);
    }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
    DWORD_ARRAY_00010120[0x25] = 0xcc;
    uVar4 = 0x101b4;
  }
  puVar2 = (undefined4 *)(*(code *)0x2b2)(0x2b2,uVar3,param_3,uVar4,param_4);
  if (puVar2 == (undefined4 *)0x0) {
    (*(code *)0x121450)();
    return;
  }
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  *puVar2 = *param_2;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  puVar2[3] = uVar5;
  (*(code *)0x510)(puVar2,0x1b70c);
  return;
}
