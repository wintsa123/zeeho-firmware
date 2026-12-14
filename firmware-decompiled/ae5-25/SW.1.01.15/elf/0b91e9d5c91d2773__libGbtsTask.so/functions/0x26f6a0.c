// 功能：实现 MCB_MapFixedCidReq：处理相关业务逻辑；调用 MCB_GetPhandleFromFixedCid、L2CA_BadMessage、dm_acl_find_physical_transport_by_flags、CHME_GetConHandleBdAddr、CH_Connect，操作全局量 LAB_0026f79a、LAB_0026f78c，根据条件分支处理，读写参数对象字段。
// 名称：MCB_MapFixedCidReq
// 地址：0x26f6a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void MCB_MapFixedCidReq(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  int local_1c;

  local_38 = *param_1;
  uStack_34 = param_1[1];
  uStack_30 = param_1[2];
  uStack_2c = param_1[3];
  local_1c = __stack_chk_guard;
  local_28 = param_1[4];
  local_24 = param_1[5];
  uVar4 = param_1[6];
  uVar5 = uVar4 & 1;
  local_20 = uVar4 & 0xffff7fff;
  if ((uVar4 & 1) == 0) {
    iVar1 = MCB_GetPhandleFromFixedCid(local_28 & 0xffff);
    if (iVar1 == 0xffff) {
LAB_0026f79a:
      L2CA_BadMessage(0x1c,param_1);
      goto LAB_0026f78c;
    }
    uVar2 = dm_acl_find_physical_transport_by_flags(local_20 & 0xffff);
    local_3c = (int *)CHME_GetConHandleBdAddr(&uStack_34,uVar2);
    uVar2 = 0x800;
  }
  else {
    if ((uVar4 & 0x1c) == 4) goto LAB_0026f78c;
    iVar1 = MCB_GetPhandleFromFixedCid(local_28 & 0xffff);
    if (iVar1 == 0xffff) goto LAB_0026f79a;
    uVar2 = dm_acl_find_physical_transport_by_flags(local_20 & 0xffff);
    local_3c = (int *)CHME_GetConHandleBdAddr(&uStack_34,uVar2);
    uVar5 = 1;
    uVar2 = CH_Connect(&uStack_34,0,&local_3c,local_20 & 0xffff);
  }
  if (local_3c == (int *)0x0) {
LAB_0026f838:
    L2CA_MapFixedCidCfm(0,param_1,iVar1,uVar2);
  }
  else {
    piVar3 = (int *)CIDME_GetCLCidcbRemote(local_3c,local_28 & 0xffff,local_28._2_2_,uVar2);
    if ((piVar3 == (int *)0x0) ||
       ((((short)local_28 == 2 && ((short)piVar3[9] != 0)) && ((short)local_24 != (short)piVar3[9]))
       )) {
      piVar3 = (int *)CIDME_NewCidcb(0);
      if (piVar3 == (int *)0x0) {
        uVar2 = 0x805;
        if (uVar5 != 0) {
          CH_StandardClose(local_3c);
          uVar2 = 0x805;
        }
        goto LAB_0026f838;
      }
      *(byte *)(piVar3 + 0xc) = (byte)uVar5 ^ 1;
      uVar2 = 0x817;
      *(short *)((int)piVar3 + 0x26) = (short)iVar1;
      CIDME_InitCidcb(piVar3,local_3c,local_28 & 0xffff,0,local_24 & 0xffff,local_24 >> 0x10);
      *piVar3 = *local_3c;
      *local_3c = (int)piVar3;
    }
    else {
      if (uVar5 != 0) {
        if ((char)piVar3[0xc] == '\0') {
          CH_StandardClose(piVar3[1]);
        }
        *(undefined1 *)(piVar3 + 0xc) = 0;
      }
      uVar2 = 0x817;
      if (*(char *)((int)piVar3 + 0x32) == '\v') {
        uVar2 = 0;
      }
    }
    *(short *)((int)piVar3 + 0x26) = (short)iVar1;
    *(short *)(piVar3 + 9) = (short)local_24;
    *(undefined2 *)(piVar3 + 10) = local_24._2_2_;
    CID_MapFixedCidReq(piVar3);
    L2CA_MapFixedCidCfm(piVar3,param_1,iVar1,uVar2);
    iVar1 = dm_acl_is_connected(piVar3[1] + -0x58);
    if (iVar1 != 0) {
      CID_AclReady(piVar3);
    }
  }
LAB_0026f78c:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
