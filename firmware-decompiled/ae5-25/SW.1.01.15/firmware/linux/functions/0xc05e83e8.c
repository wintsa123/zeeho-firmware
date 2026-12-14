// 功能：处理 EVIOCG* 位图查询：在关中断下拷贝位图到临时缓冲，按需插入 SYN_DROPPED 后传给用户。
// 名称：evdev_handle_get_val.constprop.0
// 地址：0xc05e83e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int evdev_handle_get_val_constprop_0
              (uint *param_1,uint param_2,void *param_3,int param_4,undefined4 param_5,
              undefined4 param_6)

{
  void *__dest;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  size_t __n;
  uint uVar6;
  int iVar7;
  uint uVar8;

  __n = (param_4 + 0x1fU >> 5) << 2;
  __dest = (void *)__kmalloc(__n,0x24000c0);
  if (__dest == (void *)0x0) {
    iVar7 = -0xc;
  }
  else {
    disableIRQinterrupts();
    mmiocpy(__dest,param_3,__n);
    uVar3 = param_1[1];
    uVar8 = *param_1;
    uVar5 = param_1[0x29];
    param_1[2] = uVar3;
    if (uVar8 != uVar3) {
      iVar7 = 1;
      uVar4 = uVar3;
      uVar6 = uVar3;
      do {
        uVar3 = uVar4;
        if (param_2 != (ushort)param_1[uVar6 * 4 + 0x2c]) {
          uVar1 = param_1[uVar6 * 4 + 0x2c];
          if (uVar1 == 0 && iVar7 == 0) {
            iVar7 = 0;
          }
          else {
            iVar7 = iVar7 + 1;
            uVar3 = uVar5 - 1 & uVar4 + 1;
            if (uVar6 != uVar4) {
              uVar2 = param_1[uVar6 * 4 + 0x2b];
              param_1[uVar4 * 4 + 0x2a] = param_1[uVar6 * 4 + 0x2a];
              param_1[uVar4 * 4 + 0x2b] = uVar2;
              *(short *)(param_1 + uVar4 * 4 + 0x2c) = (short)param_1[uVar6 * 4 + 0x2c];
              *(undefined2 *)((int)param_1 + uVar4 * 0x10 + 0xb2) =
                   *(undefined2 *)((int)param_1 + uVar6 * 0x10 + 0xb2);
              param_1[uVar4 * 4 + 0x2d] = param_1[uVar6 * 4 + 0x2d];
            }
            if (uVar1 == 0) {
              param_1[2] = uVar3;
              iVar7 = 0;
            }
          }
        }
        uVar6 = uVar5 - 1 & uVar6 + 1;
        uVar4 = uVar3;
      } while (uVar8 != uVar6);
    }
    *param_1 = uVar3;
    enableIRQinterrupts();
    iVar7 = bits_to_user_constprop_0(__dest,param_4,param_5,param_6);
    if (iVar7 < 0) {
      disableIRQinterrupts();
      __evdev_queue_syn_dropped(param_1);
    }
    kfree(__dest);
  }
  return iVar7;
}
