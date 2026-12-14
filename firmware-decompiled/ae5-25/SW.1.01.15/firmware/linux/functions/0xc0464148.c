// 功能：从 mempool 分配元素：优先调用 pool->alloc 回调，失败时在中断保护下从空闲队列弹元素，若无空闲则等待 io_schedule_timeout 后重试。
// 名称：mempool_alloc
// 地址：0xc0464148
// 组件：Linux
// 反编译器：Ghidra 12.2

void mempool_alloc(int param_1,uint param_2)

{
  int iVar1;
  undefined4 extraout_r3;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *******pppppppuStack_28;
  undefined4 *******pppppppuStack_24;

  uVar3 = param_2 | 0x11200;
  uVar4 = param_2 & 0xffbfffbf | 0x11200;
  do {
    while( true ) {
      iVar1 = (**(code **)(param_1 + 0x10))(uVar4,*(undefined4 *)(param_1 + 0xc));
      if (iVar1 != 0) {
        return;
      }
      disableIRQinterrupts();
      if (*(int *)(param_1 + 4) == 0) break;
      iVar1 = *(int *)(param_1 + 4) + -1;
      *(int *)(param_1 + 4) = iVar1;
      if (-1 < iVar1) {
        return;
      }
      remove_element_part_0(*(undefined4 *)(*(int *)(param_1 + 8) + iVar1 * 4));
      uVar2 = extraout_r3;
LAB_c04641a8:
      if ((param_2 & 0x400000) == 0) {
        return;
      }
      uStack_30 = *(undefined4 *)(((uint)auStack_38 & 0xffffe000) + 0xc);
      uStack_2c = 0xc043a2f9;
      pppppppuStack_28 = &pppppppuStack_28;
      uStack_34 = uVar2;
      pppppppuStack_24 = pppppppuStack_28;
      prepare_to_wait(param_1 + 0x18,&uStack_34,2);
      io_schedule_timeout(500);
      finish_wait(param_1 + 0x18,&uStack_34);
      uVar4 = uVar3;
    }
    uVar2 = 0;
    if (uVar4 == uVar3) goto LAB_c04641a8;
    uVar4 = uVar3;
  } while( true );
}
