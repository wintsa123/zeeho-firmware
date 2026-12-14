// 功能：实现 rtw_alloc_stainfo：初始化、分配或创建对象并建立所需关联；调用 _rtw_queue_empty、_rtw_init_stainfo、_rtw_memcpy、rtw_list_insert_tail、_rtw_memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_alloc_stainfo
// 地址：0x4ddc4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int * rtw_alloc_stainfo(int param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_28 [6];
  undefined2 local_22;

  local_22 = 0xffff;
  *(int *)(((uint)auStack_28 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_28 & 0xffffe000) + 4) + 0x200;
  iVar1 = _rtw_queue_empty(param_1 + 8);
  if (iVar1 == 1) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = *(int **)(param_1 + 8);
    piVar3 = (int *)piVar5[1];
    iVar1 = *piVar5;
    *(int **)(iVar1 + 4) = piVar3;
    *piVar3 = iVar1;
    *piVar5 = (int)piVar5;
    piVar5[1] = (int)piVar5;
    _rtw_init_stainfo(piVar5);
    piVar5[4] = *(int *)(param_1 + 0x124);
    _rtw_memcpy((int)piVar5 + 0x21,param_2,6);
    uVar2 = (uint)param_2[4] ^
            ((uint)param_2[3] ^
            ((uint)param_2[2] ^ ((uint)param_2[1] ^ (uint)*param_2 << 2) << 2) << 2) << 2;
    rtw_list_insert_tail
              (piVar5 + 2,param_1 + ((((uint)param_2[5] ^ uVar2 << 2 ^ uVar2 >> 6) & 0x1f) + 2) * 8)
    ;
    *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
    piVar4 = piVar5 + 0x48;
    piVar3 = piVar5 + 0x50;
    do {
      _rtw_memcpy(piVar4,&local_22,2);
      _rtw_memcpy((int)piVar4 + 0xa2,&local_22,2);
      _rtw_memset(piVar3,0,8);
      piVar4 = (int *)((int)piVar4 + 2);
      piVar3 = piVar3 + 2;
    } while (piVar4 != piVar5 + 0x50);
    _rtw_memcpy(piVar5 + 0x79,&local_22,2);
    _rtw_memcpy((int)piVar5 + 0x1e2,&local_22,2);
    rtw_init_timer(piVar5 + 0x1c8,piVar5[4],addba_timer_hdl,piVar5);
    rtw_init_timer(piVar5 + 0xab,piVar5[4],sa_query_timer_hdl,piVar5);
    piVar3 = piVar5 + 0x1d3;
    iVar1 = 0;
    do {
      piVar3[-3] = *(int *)(param_1 + 0x124);
      *(char *)(piVar3 + -2) = (char)iVar1;
      *(undefined1 *)((int)piVar3 + -7) = 0;
      *(undefined2 *)((int)piVar3 + -6) = 0xffff;
      *(undefined2 *)(piVar3 + -1) = 0xffff;
      *(undefined1 *)((int)piVar3 + -2) = 0x40;
      *(undefined1 *)((int)piVar3 + -1) = 0xff;
      _rtw_init_queue(piVar3);
      rtw_init_timer(piVar3 + 2,piVar3[-3],rtw_reordering_ctrl_timeout_handler,piVar3 + -3);
      rtw_clear_bit(0,piVar3 + 0xb);
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 0xf;
    } while (iVar1 != 0x10);
    ATOMIC_SET(piVar5 + 0xaa,0);
    *(undefined1 *)(piVar5 + 0xc) = 0xff;
    *(undefined1 *)((int)piVar5 + 0x31) = 0xff;
    *(undefined1 *)((int)piVar5 + 0x32) = 0xff;
    *(undefined2 *)((int)piVar5 + 0xd0e) = 0xffff;
    _rtw_memset(piVar5 + 0xba,0,0x438);
    rtw_alloc_macid(*(undefined4 *)(param_1 + 0x124),piVar5);
    *(undefined1 *)(piVar5 + 0x349) = 0;
    _rtw_init_queue(piVar5 + 0x34a);
    piVar5[0x34c] = -0x20;
    piVar5[0x34d] = (int)(piVar5 + 0x34d);
    piVar5[0x34e] = (int)(piVar5 + 0x34d);
    piVar5[0x34f] = (int)rtw_xmit_dequeue_callback;
  }
  __local_bh_enable_ip(0x4dfa6,0x200);
  if (piVar5 != (int *)0x0) {
    rtw_mi_update_iface_status(*(int *)(param_1 + 0x124) + 0x18,0);
  }
  return piVar5;
}
