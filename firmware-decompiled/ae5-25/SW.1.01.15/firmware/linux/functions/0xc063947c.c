// 功能：sock_diag 消息分发：解析 nlmsg 长度与类型（GET/DUMP/DESTROY），按协议号查处理器并在互斥锁下调用 dump 或 destroy 回调，处理器缺失时先尝试 request_module 加载。
// 名称：sock_diag_rcv_msg
// 地址：0xc063947c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sock_diag_rcv_msg(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;

  uVar1 = (uint)*(ushort *)(param_2 + 1);
  if (uVar1 < 0x14) {
    if (uVar1 < 0x12) {
      return 0xffffffea;
    }
    if (_DAT_c084c30c == (code *)0x0) {
      __request_module(1,"net-pf-%d-proto-%d-type-%d",0x10,4,2);
    }
    mutex_lock(&DAT_c082f20c);
    pcVar3 = _DAT_c084c30c;
joined_r0xc0639504:
    if (pcVar3 == (code *)0x0) {
LAB_c06394d4:
      uVar4 = 0xffffffa1;
      goto LAB_c063950e;
    }
  }
  else {
    if (((1 < uVar1 - 0x14) || (*param_2 - 0x10U < 2)) ||
       (uVar1 = (uint)*(byte *)(param_2 + 4), 0x2a < uVar1)) {
      return 0xffffffea;
    }
    if (*(int *)(uVar1 * 4 + -0x3f7b3cf0) == 0) {
      __request_module(1,"net-pf-%d-proto-%d-type-%d",0x10,4,uVar1);
    }
    mutex_lock(&DAT_c082f20c);
    iVar2 = *(int *)((uint)*(byte *)(param_2 + 4) * 4 + -0x3f7b3cf0);
    if (iVar2 == 0) {
      uVar4 = 0xfffffffe;
      goto LAB_c063950e;
    }
    if ((short)param_2[1] != 0x14) {
      if ((short)param_2[1] == 0x15) {
        pcVar3 = *(code **)(iVar2 + 0xc);
        goto joined_r0xc0639504;
      }
      goto LAB_c06394d4;
    }
    pcVar3 = *(code **)(iVar2 + 4);
  }
  uVar4 = (*pcVar3)(param_1,param_2);
LAB_c063950e:
  mutex_unlock(&DAT_c082f20c);
  return uVar4;
}
