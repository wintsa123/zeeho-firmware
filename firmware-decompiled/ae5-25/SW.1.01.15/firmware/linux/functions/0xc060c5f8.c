// 功能：注册 hidraw 设备：分配 hidraw_dev，在 0..63 中寻找空闲 minor，创建 /dev/hidrawN，初始化等待队列并挂到 hid 设备。
// 名称：hidraw_connect
// 地址：0xc060c5f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint hidraw_connect(uint param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;

  puVar2 = (uint *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (puVar2 == (uint *)0x0) {
    uVar5 = 0xfffffff4;
  }
  else {
    uVar5 = 0;
    mutex_lock(&DAT_c082dce4);
    uVar1 = _DAT_c084b1bc;
    piVar4 = (int *)&DAT_c084b0b8;
    do {
      if (*piVar4 == 0) {
        uVar3 = _DAT_c084b1b8 << 0x14;
        *(uint **)(&DAT_c084b0b8 + uVar5 * 4) = puVar2;
        uVar3 = device_create(uVar1,param_1 + 0xc88,uVar5 | uVar3,0,&DAT_c07578c4,"hidraw",uVar5);
        puVar2[6] = uVar3;
        if (uVar3 < 0xfffff001) {
          __init_waitqueue_head(puVar2 + 3,"&dev->wait",0xc084b1c0);
          puVar2[5] = param_1;
          *puVar2 = uVar5;
          *(uint **)(param_1 + 0xde4) = puVar2;
          puVar2[7] = (uint)(puVar2 + 7);
          puVar2[8] = (uint)(puVar2 + 7);
          puVar2[1] = 1;
          mutex_unlock(&DAT_c082dce4);
          return 0;
        }
        *(undefined4 *)(&DAT_c084b0b8 + uVar5 * 4) = 0;
        mutex_unlock(&DAT_c082dce4);
        uVar5 = puVar2[6];
        kfree(puVar2);
        return uVar5;
      }
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar5 != 0x40);
    mutex_unlock(&DAT_c082dce4);
    kfree(puVar2);
    uVar5 = 0xffffffea;
  }
  return uVar5;
}
