// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fb60a
// 地址：0x3fb60a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fb60a(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  uVar4 = 0;
  if ((param_1 != 0x80) || (DAT_b7000001 != '\0')) {
    return;
  }
  uVar5 = param_4;
  if (*(char *)(param_2 + 1) == '\f') {
    uVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = isIRQinterruptsEnabled();
    }
    uRam00000001 = uRam00000001 << 1 | uVar2;
    disableIRQinterrupts();
    uVar4 = (uint)DAT_b6000015;
    param_3 = (uint)*(byte *)((int)param_2 + 5);
    puVar3 = _DAT_b600000d;
    if (param_3 == 0x18) {
      param_3 = 0;
      if (uVar4 != 0) {
        do {
          if ((*(char *)(puVar3 + 1) == '\f') && (*(char *)((int)puVar3 + 5) == '\x18'))
          goto LAB_003fb8b4;
          puVar3 = (undefined4 *)puVar3[4];
          param_3 = param_3 + 1;
        } while (param_3 < uVar4);
      }
    }
    else if (param_3 < 0x19) {
      if (param_3 == 8) {
        param_3 = 0;
        if (uVar4 != 0) {
          do {
            if ((((*(char *)(puVar3 + 1) == '\f') && (*(char *)((int)puVar3 + 5) == '\b')) &&
                (*(char *)(puVar3 + 3) == *(char *)(param_2 + 3))) &&
               (*(char *)((int)puVar3 + 7) == *(char *)((int)param_2 + 7))) goto LAB_003fb8b4;
            puVar3 = (undefined4 *)puVar3[4];
            param_3 = param_3 + 1;
          } while (param_3 < uVar4);
        }
      }
      else if (param_3 < 9) {
        if (param_3 == 5) {
          param_3 = 0;
          if (uVar4 != 0) {
            do {
              if (((*(char *)(puVar3 + 1) == '\f') && (*(char *)((int)puVar3 + 5) == '\x05')) &&
                 (*(char *)((int)puVar3 + 7) == *(char *)((int)param_2 + 7))) goto LAB_003fb8b4;
              puVar3 = (undefined4 *)puVar3[4];
              param_3 = param_3 + 1;
            } while (param_3 < uVar4);
          }
        }
        else if ((param_3 == 6) && (param_3 = 0, uVar4 != 0)) {
          do {
            if ((*(char *)(puVar3 + 1) == '\f') &&
               ((*(char *)((int)puVar3 + 5) == '\x06' &&
                (*(char *)((int)puVar3 + 7) == *(char *)((int)param_2 + 7))))) {
LAB_003fb8b4:
              uVar6 = param_2[1];
              uVar5 = *param_2;
              uVar7 = param_2[3];
              puVar3[2] = param_2[2];
              puVar3[3] = uVar7;
              puVar3[1] = uVar6;
              *puVar3 = uVar5;
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                enableIRQinterrupts((uRam00000001 & 1) == 1);
              }
              uRam00000001 = uRam00000001 >> 1;
              return;
            }
            puVar3 = (undefined4 *)puVar3[4];
            param_3 = param_3 + 1;
          } while (param_3 < uVar4);
        }
      }
      else if (param_3 == 0xb) {
        param_3 = 0;
        if (uVar4 != 0) {
          do {
            if (((*(char *)(puVar3 + 1) == '\f') && (*(char *)((int)puVar3 + 5) == '\v')) &&
               ((*(char *)(puVar3 + 2) == *(char *)(param_2 + 2) &&
                (*(char *)((int)puVar3 + 6) == *(char *)((int)param_2 + 6))))) goto LAB_003fb8b4;
            puVar3 = (undefined4 *)puVar3[4];
            param_3 = param_3 + 1;
          } while (param_3 < uVar4);
        }
      }
      else if ((param_3 == 0x17) && (param_3 = 0, uVar4 != 0)) {
        do {
          if ((*(char *)(puVar3 + 1) == '\f') &&
             ((*(char *)((int)puVar3 + 5) == '\x17' &&
              (*(char *)((int)puVar3 + 7) == *(char *)((int)param_2 + 7))))) {
            uVar6 = *param_2;
            uVar5 = param_2[2];
            uVar7 = param_2[3];
            puVar3[1] = param_2[1];
            puVar3[3] = uVar7;
            *puVar3 = uVar6;
            puVar3[2] = uVar5;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              enableIRQinterrupts((uRam00000001 & 1) == 1);
            }
            uRam00000001 = uRam00000001 >> 1;
            return;
          }
          puVar3 = (undefined4 *)puVar3[4];
          param_3 = param_3 + 1;
        } while (param_3 < uVar4);
      }
    }
    else if (param_3 == 0x1f) {
      param_3 = 0;
      if (uVar4 != 0) {
        do {
          if (((*(char *)(puVar3 + 1) == '\f') && (*(char *)((int)puVar3 + 5) == '\x1f')) &&
             (*(char *)((int)puVar3 + 6) == *(char *)((int)param_2 + 6))) goto LAB_003fb8b4;
          puVar3 = (undefined4 *)puVar3[4];
          param_3 = param_3 + 1;
        } while (param_3 < uVar4);
      }
    }
    else if (param_3 == 0x2f) {
      param_3 = 0;
      if (uVar4 != 0) {
        do {
          if ((*(char *)(puVar3 + 1) == '\f') && (*(char *)((int)puVar3 + 5) == '/')) {
            if (((*(byte *)((int)puVar3 + 6) & 0xf) == (*(byte *)((int)param_2 + 6) & 0xf)) &&
               (*(byte *)((int)puVar3 + 6) >> 4 == *(byte *)((int)param_2 + 6) >> 4))
            goto LAB_003fb8b4;
          }
          puVar3 = (undefined4 *)puVar3[4];
          param_3 = param_3 + 1;
        } while (param_3 < uVar4);
      }
    }
    else if (param_3 == 0x30) {
      param_3 = 0;
      if (uVar4 != 0) {
        do {
          if ((*(char *)(puVar3 + 1) == '\f') && (*(char *)((int)puVar3 + 5) == '0')) {
            if (((*(byte *)((int)puVar3 + 6) & 0xf) == (*(byte *)((int)param_2 + 6) & 0xf)) &&
               (*(byte *)((int)puVar3 + 6) >> 4 == *(byte *)((int)param_2 + 6) >> 4))
            goto LAB_003fb8b4;
          }
          puVar3 = (undefined4 *)puVar3[4];
          param_3 = param_3 + 1;
        } while (param_3 < uVar4);
      }
    }
    else if ((param_3 == 0x31) && (param_3 = 0, uVar4 != 0)) {
      do {
        if ((*(char *)(puVar3 + 1) == '\f') && (*(char *)((int)puVar3 + 5) == '1')) {
          if (((*(byte *)((int)puVar3 + 6) & 0xf) == (*(byte *)((int)param_2 + 6) & 0xf)) &&
             (*(byte *)((int)puVar3 + 6) >> 4 == *(byte *)((int)param_2 + 6) >> 4))
          goto LAB_003fb8b4;
        }
        puVar3 = (undefined4 *)puVar3[4];
        param_3 = param_3 + 1;
      } while (param_3 < uVar4);
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts((uVar2 & 1) == 1);
    }
    uRam00000001 = uRam00000001 >> 1;
    uVar5 = 1;
  }
  puVar3 = (undefined4 *)(*_DAT_11100000)(_DAT_11100000,uVar4,param_3,uVar5,param_4);
  if (puVar3 == (undefined4 *)0x0) {
    (*_DAT_44610001)();
    return;
  }
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  *puVar3 = *param_2;
  puVar3[1] = uVar5;
  puVar3[2] = uVar6;
  puVar3[3] = uVar7;
  (*_DAT_11080001)(puVar3,&DAT_11080001);
  return;
}
