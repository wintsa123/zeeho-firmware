// 功能：创建 AF_PACKET 套接字：检查 CAP_NET_RAW 权限，限制类型为 SOCK_DGRAM/SOCK_RAW/SOCK_PACKET(10)，sk_alloc 分配并 sock_init_data 初始化，初始化等待队列与 pg_vec_lock、分配每CPU计数，最后注册包接收钩子并更新协议在用计数。
// 名称：packet_create
// 地址：0xc06c1da0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 packet_create(int param_1,undefined4 *param_2,short param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  _STACK *p_Var3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  _STACK *p_Var7;
  undefined4 *puVar8;
  bool bVar9;

  iVar2 = ns_capable(*(undefined4 *)(param_1 + 0x30),0xd);
  if (iVar2 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar5 = (uint)*(short *)(param_2 + 1);
    uVar6 = uVar5 - 2 & 0xffff;
    bVar9 = 9 < uVar5;
    if (uVar5 != 10) {
      bVar9 = uVar6 != 0;
    }
    if (bVar9 && (uVar5 != 10 && uVar6 != 1)) {
      uVar4 = 0xffffffa2;
    }
    else {
      *param_2 = 1;
      p_Var3 = (_STACK *)sk_alloc(param_1,0x11,0x24000c0,&DAT_c0833bd8,param_4);
      if (p_Var3 == (_STACK *)0x0) {
        uVar4 = 0xffffff97;
      }
      else {
        param_2[6] = &DAT_c06fd23c;
        if (*(short *)(param_2 + 1) == 10) {
          param_2[6] = &DAT_c06fd294;
        }
        sock_init_data(param_2,p_Var3);
        p_Var3[0x28].sorted = 0;
        __init_waitqueue_head(&p_Var3[0x28].num_alloc,"&x->wait",&DAT_c084f4a0);
        p_Var3[0x19].data = (char **)0x0;
        p_Var3[0x29].data = (char **)(dev_queue_xmit + 1);
        *(short *)&p_Var3[0x26].comp = param_3;
        *(undefined2 *)&p_Var3->comp = 0x11;
        iVar2 = __alloc_percpu(4);
        p_Var3[0x20].num = iVar2;
        if (iVar2 == 0) {
          sk_free(p_Var3);
          uVar4 = 0xffffff97;
        }
        else {
          p_Var3[0x16].num = -0x3f93f72b;
          p_Var3[0x29].num = 0;
          __mutex_init(&p_Var3[0x25].sorted,"&po->pg_vec_lock",&DAT_c084f4a0);
          p_Var3[0x27].num = 0;
          p_Var3[0x29].comp = packet_rcv + 1;
          if (*(short *)(param_2 + 1) == 10) {
            p_Var3[0x29].comp = packet_rcv_spkt + 1;
          }
          p_Var3[0x2a].data = (char **)p_Var3;
          if ((param_3 != 0) &&
             (iVar2 = p_Var3[0x26].num, *(short *)&p_Var3[0x29].sorted = param_3, iVar2 == 0)) {
            __register_prot_hook_part_0(p_Var3);
          }
          mutex_lock(param_1 + 0x108);
          p_Var7 = p_Var3 + 5;
          HintPreloadData(p_Var7);
          do {
            ExclusiveAccess(p_Var7);
            bVar9 = (bool)hasExclusiveAccess(p_Var7);
          } while (!bVar9);
          p_Var7->num = p_Var7->num + 1;
          puVar1 = *(undefined4 **)(param_1 + 0x114);
          if (*(undefined4 **)(param_1 + 0x114) == (undefined4 *)0x0) {
            p_Var3[4].data = (char **)0x0;
            p_Var3[4].sorted = param_1 + 0x114;
            *(char ****)(param_1 + 0x114) = &p_Var3[4].data;
          }
          else {
            do {
              puVar8 = puVar1;
              puVar1 = (undefined4 *)*puVar8;
            } while ((undefined4 *)*puVar8 != (undefined4 *)0x0);
            p_Var3[4].data = (char **)0x0;
            p_Var3[4].sorted = (int)puVar8;
            *puVar8 = &p_Var3[4].data;
          }
          mutex_unlock(param_1 + 0x108);
          sock_prot_inuse_add(param_1,&DAT_c0833bd8,1);
          uVar4 = 0;
        }
      }
    }
  }
  return uVar4;
}
