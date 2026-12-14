// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、recvfrom、recvmsg、xdr_callmsg、FUN_41e2f064，操作全局量 LAB_41e26504、LAB_41e2650c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e26468
// 地址：0x41e26468
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e26468(int *param_1,rpc_msg *param_2)

{
  int iVar1;
  bool_t bVar2;
  int extraout_r1;
  u_long uVar3;
  uint *puVar4;
  size_t sVar5;
  uint uVar6;
  u_long uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  size_t *psVar11;
  int iVar12;
  int *piVar13;
  sockaddr *__addr;
  uint uVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  socklen_t local_2c [2];

  psVar11 = (size_t *)param_1[0xc];
  __addr = (sockaddr *)(param_1 + 4);
  iVar12 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  do {
    local_2c[0] = 0x10;
    if (param_1[0x12] == 0) {
      iVar1 = recvfrom(*param_1,(void *)param_1[0xb],*psVar11,0,__addr,local_2c);
    }
    else {
      sVar5 = *psVar11;
      param_1[0x11] = (int)(param_1 + 0xd);
      param_1[0x12] = 1;
      param_1[0xd] = param_1[0xb];
      param_1[0xe] = sVar5;
      param_1[0xf] = (int)__addr;
      param_1[0x10] = 0x10;
      param_1[0x13] = (int)(param_1 + 0x16);
      param_1[0x14] = 0xdc;
      iVar1 = recvmsg(*param_1,(msghdr *)(param_1 + 0xf),0);
      if (-1 < iVar1) {
        local_2c[0] = param_1[0x10];
        if (((uint)param_1[0x14] < 0xc) || (puVar4 = (uint *)param_1[0x13], puVar4 == (uint *)0x0))
        {
LAB_41e26504:
          param_1[0x13] = 0;
          param_1[0x14] = 0;
        }
        else {
          uVar14 = *puVar4;
          if (0xb < uVar14) {
            uVar6 = param_1[0x14] + (int)puVar4;
            uVar9 = uVar14 + 3 & 0xfffffffc;
            if (((int)puVar4 + uVar9 + 0xc <= uVar6) &&
               ((int)puVar4 + (*(int *)((int)puVar4 + uVar9) + 3U & 0xfffffffc) + uVar9 <= uVar6))
            goto LAB_41e26504;
          }
          if ((puVar4[1] != 0) || (puVar4[2] != 8 || uVar14 < 0x18)) goto LAB_41e26504;
          puVar4[3] = 0;
        }
        param_1[3] = local_2c[0];
        goto LAB_41e2650c;
      }
    }
    param_1[3] = local_2c[0];
    if (iVar1 != -1) {
LAB_41e2650c:
      if (0xf < iVar1) {
        psVar11[2] = 1;
        (**(code **)(psVar11[3] + 0x14))((XDR *)(psVar11 + 2),0);
        bVar2 = xdr_callmsg((XDR *)(psVar11 + 2),param_2);
        if (bVar2 != 0) {
          psVar11[1] = param_2->rm_xid;
          if (psVar11[0x6c] == 0) {
            return 1;
          }
          piVar13 = *(int **)(param_1[0xc] + 0x1b0);
          iVar12 = *(int *)(param_1[0xc] + 4);
          FUN_41e2f064(iVar12,*piVar13 << 2);
          piVar10 = *(int **)(piVar13[1] + extraout_r1 * 4);
          while( true ) {
            if (piVar10 == (int *)0x0) {
              uVar3 = (param_2->ru).RM_cmb.cb_proc;
              uVar7 = (param_2->ru).RM_cmb.cb_prog;
              piVar13[5] = (param_2->ru).RM_cmb.cb_vers;
              piVar13[6] = uVar3;
              piVar13[4] = uVar7;
              iVar12 = param_1[5];
              iVar1 = param_1[6];
              iVar8 = param_1[7];
              piVar13[7] = *(int *)__addr;
              piVar13[8] = iVar12;
              piVar13[9] = iVar1;
              piVar13[10] = iVar8;
              return 1;
            }
            if ((((iVar12 == *piVar10) && (piVar10[1] == piVar13[6])) && (piVar10[2] == piVar13[5]))
               && ((piVar10[3] == piVar13[4] &&
                   (iVar1 = bcmp(piVar10 + 4,piVar13 + 7,0x10), iVar1 == 0)))) break;
            piVar10 = (int *)piVar10[10];
          }
          sVar5 = piVar10[9];
          if (param_1[0x12] == 0) {
            sendto(*param_1,(void *)piVar10[8],sVar5,0,__addr,local_2c[0]);
            return 1;
          }
          param_1[0xd] = piVar10[8];
          param_1[0xe] = sVar5;
          sendmsg(*param_1,(msghdr *)(param_1 + 0xf),0);
          return 1;
        }
      }
      return 0;
    }
    if (*(int *)((undefined *)0x8 + iVar12) != 4) {
      FUN_41e25fcc();
      return 0;
    }
  } while( true );
}
