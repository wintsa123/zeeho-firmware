// 功能：向 evdev 客户端传递事件批次：写入客户端环形缓冲并唤醒读者，按需发送 SIGIO 异步通知。
// 名称：evdev_pass_values
// 地址：0xc05e7bd4
// 组件：Linux
// 反编译器：Ghidra 12.2

void evdev_pass_values(uint *param_1,uint *param_2,int param_3,int param_4)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  if ((char)param_1[8] == '\0') {
    uVar3 = param_1[4];
    puVar6 = (undefined4 *)(param_4 + param_1[7] * 8);
    ns_to_timeval(&uStack_38,uVar3,*puVar6,puVar6[1]);
    puVar7 = param_2 + param_3 * 2;
    if (param_2 != puVar7) {
      bVar2 = false;
      do {
        while( true ) {
          uVar5 = (uint)(ushort)*param_2;
          uVar1 = *param_2;
          uVar4 = (uint)*(ushort *)((int)param_2 + 2);
          if ((0x1e < uVar5 - 1) ||
             ((((uint *)param_1[9] == (uint *)0x0 ||
               ((int)((*(uint *)param_1[9] >> (uVar5 & 0xff)) << 0x1f) < 0)) &&
              ((*(uint *)(&DAT_c06f3068 + uVar5 * 4) == 0 ||
                *(uint *)(&DAT_c06f3068 + uVar5 * 4) <= uVar4 ||
               ((param_1[uVar5 + 9] == 0 ||
                ((int)((*(uint *)(param_1[uVar5 + 9] + ((int)uVar4 >> 5) * 4) >> (uVar4 & 0x1f)) <<
                      0x1f) < 0)))))))) break;
LAB_c05e7c5c:
          param_2 = param_2 + 2;
          if (param_2 == puVar7) goto LAB_c05e7cca;
        }
        if (*param_2 == 0) {
          uVar4 = *param_1;
          if (param_1[2] == uVar4) goto LAB_c05e7c5c;
          bVar2 = true;
        }
        else {
          uVar4 = *param_1;
        }
        uStack_2c = param_2[1];
        param_1[uVar4 * 4 + 0x2a] = uStack_38;
        param_1[uVar4 * 4 + 0x2b] = uStack_34;
        param_1[uVar4 * 4 + 0x2c] = uVar1;
        param_1[uVar4 * 4 + 0x2d] = uStack_2c;
        uVar4 = uVar4 + 1 & param_1[0x29] - 1;
        *param_1 = uVar4;
        if (uVar4 == param_1[1]) {
          uVar5 = uVar4 - 2 & param_1[0x29] - 1;
          param_1[1] = uVar5;
          param_1[uVar5 * 4 + 0x2a] = uStack_38;
          param_1[uVar5 * 4 + 0x2b] = uStack_34;
          param_1[uVar5 * 4 + 0x2c] = 0x30000;
          param_1[uVar5 * 4 + 0x2d] = 0;
          param_1[2] = uVar5;
        }
        uStack_30 = uVar1;
        if (uVar1 != 0) goto LAB_c05e7c5c;
        param_2 = param_2 + 2;
        param_1[2] = uVar4;
        kill_fasync(param_1 + 3,0x1d,0x20001);
      } while (param_2 != puVar7);
LAB_c05e7cca:
      if (bVar2) {
        __wake_up(uVar3 + 0x28,1,1,0);
        return;
      }
    }
  }
  return;
}
