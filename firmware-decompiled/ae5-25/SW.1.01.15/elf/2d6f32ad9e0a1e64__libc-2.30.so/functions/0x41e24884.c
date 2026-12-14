// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41e19ef0、FUN_41e19f5c、coprocessor_movefromRt、sendto、FUN_41e1a02c，操作全局量 LAB_41e248fc、LAB_41e24932，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e24884
// 地址：0x41e24884
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_41e24884(int *param_1,undefined4 param_2,code *param_3,undefined4 param_4,u_int param_5,
                caddr_t param_6,uint param_7,uint param_8)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  uint *__ptr;
  u_int __size;
  bool_t bVar4;
  uint uVar5;
  code *pcVar6;
  XDR *pXVar7;
  int *piVar8;
  char *pcVar9;
  uint *puVar10;
  int *piVar11;
  int *__addr;
  int iVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  size_t local_118;
  int local_fc;
  undefined4 local_ec;
  socklen_t local_e8;
  pollfd local_e4;
  int local_dc;
  int iStack_d8;
  int local_d4;
  int iStack_d0;
  int local_cc;
  int iStack_c8;
  uint local_c4;
  uint local_c0;
  iovec local_bc;
  int local_b4;
  int iStack_b0;
  sockaddr sStack_ac;
  short local_9c;
  short local_9a;
  char local_98;
  char local_97;
  char local_96;
  char local_95;
  XDR XStack_8c;
  msghdr local_74;
  undefined1 auStack_58 [52];

  piVar11 = (int *)param_1[2];
  local_ec = param_2;
  FUN_41e19ef0(&local_dc);
  if (param_3 != (code *)0x0) {
    if (piVar11[10] == 0xffffffff) {
      local_c4 = param_7;
    }
    else {
      local_c4 = piVar11[9];
      param_8 = piVar11[10];
    }
    uVar5 = ~local_c4 >> 0x1f;
    if (999999 < param_8) {
      uVar5 = 0;
    }
    if (uVar5 == 0) goto LAB_41e248fc;
    local_c0 = param_8;
    FUN_41e19f5c(&local_d4,local_dc,iStack_d8,local_c4,param_8);
  }
  uVar5 = (uint)~piVar11[7] >> 0x1f;
  if (999999 < (uint)piVar11[8]) {
    uVar5 = 0;
  }
  if (uVar5 != 0) {
    pXVar7 = (XDR *)(piVar11 + 0xe);
    __addr = piVar11 + 0x18;
    iVar12 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_fc = 3;
    local_118 = 0;
LAB_41e24932:
    if (param_3 == (code *)0x0) goto LAB_41e249ac;
    piVar11[0xe] = 0;
    (**(code **)(piVar11[0xf] + 0x14))(pXVar7,piVar11[0x14]);
    pcVar6 = *(code **)(piVar11[0xf] + 4);
    *(int *)piVar11[0x16] = *(int *)piVar11[0x16] + 1;
    iVar2 = (*pcVar6)(pXVar7,&local_ec);
    if (((iVar2 == 0) ||
        (iVar2 = (**(code **)(*(int *)(*param_1 + 0x20) + 4))(*param_1,pXVar7), iVar2 == 0)) ||
       (iVar2 = (*param_3)(pXVar7,param_4), iVar2 == 0)) {
      piVar11[0xb] = 1;
      return 1;
    }
    local_118 = (**(code **)(piVar11[0xf] + 0x10))(pXVar7);
    do {
      sVar3 = sendto(*piVar11,(void *)piVar11[0x16],local_118,0,(sockaddr *)(piVar11 + 2),piVar11[6]
                    );
      if (sVar3 != local_118) {
        iVar12 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        piVar11[0xb] = 3;
        piVar11[0xc] = *(int *)((undefined *)0x8 + iVar12);
        return 3;
      }
      FUN_41e19ef0(&local_dc);
LAB_41e249ac:
      FUN_41e19f5c(&local_cc,local_dc,iStack_d8,piVar11[7],piVar11[8]);
      auStack_58._28_4_ = param_6;
      auStack_58._32_4_ = param_5;
      bVar1 = false;
      local_e4.fd = *piVar11;
      auStack_58._12_4_ = _null_auth._0_4_;
      auStack_58._16_4_ = _null_auth._4_4_;
      auStack_58._20_4_ = _null_auth._8_4_;
      local_e4.events = 1;
      if (param_3 == (code *)0x0) goto LAB_41e24aa6;
LAB_41e249f6:
      if (-1 < iStack_d0) {
        if (local_d4 < local_dc) break;
        bVar13 = iStack_d0 == iStack_d8;
        if (iStack_d0 <= iStack_d8) {
          bVar13 = local_dc == local_d4;
        }
        if (bVar13) break;
      }
      if ((local_d4 < local_cc || iStack_c8 < 0) || (iStack_d0 < iStack_c8 && local_d4 == local_cc))
      {
        local_b4 = local_d4;
        iStack_b0 = iStack_d0;
      }
      else {
        local_b4 = local_cc;
        iStack_b0 = iStack_c8;
      }
      iVar2 = FUN_41e1a02c(local_dc,iStack_d8,local_b4,iStack_b0);
      if (iVar2 != 0) {
        do {
          iVar2 = poll(&local_e4,1,iVar2);
          if (iVar2 == -1) {
            iVar2 = *(int *)((undefined *)0x8 + iVar12);
            if (iVar2 != 4) goto LAB_41e24ad2;
LAB_41e24a9a:
            FUN_41e19ef0(&local_dc);
          }
          else {
            if (iVar2 == 0) {
              if (!bVar1) {
                iVar2 = getifaddrs(&local_74);
                if (iVar2 != 0) {
LAB_41e24a8c:
                  piVar11[0xb] = 4;
                  return 4;
                }
                if (local_74.msg_name == (int *)0x0) {
LAB_41e24a88:
                  freeifaddrs();
                  goto LAB_41e24a8c;
                }
                piVar8 = local_74.msg_name;
                while (((-1 < piVar8[2] << 0x1f || ((short *)piVar8[3] == (short *)0x0)) ||
                       (*(short *)piVar8[3] != 2))) {
                  piVar8 = (int *)*piVar8;
                  if (piVar8 == (int *)0x0) goto LAB_41e24a88;
                }
                bVar1 = true;
                freeifaddrs();
              }
              goto LAB_41e24a9a;
            }
            if ((int)((uint)(ushort)local_e4.revents << 0x1c) < 0) {
              __ptr = malloc(local_118 + 0x100);
              if (__ptr == (uint *)0x0) {
                iVar12 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                piVar11[0xb] = 4;
                piVar11[0xc] = *(int *)((undefined *)0x8 + iVar12);
                return 4;
              }
              local_bc.iov_len = local_118;
              local_74.msg_name = &local_9c;
              local_74.msg_namelen = 0x10;
              local_74.msg_iov = &local_bc;
              local_74.msg_iovlen = 1;
              local_74.msg_controllen = 0x100;
              local_74.msg_flags = 0;
              local_bc.iov_base = __ptr + 0x40;
              local_74.msg_control = __ptr;
              sVar3 = recvmsg(*piVar11,&local_74,0x2000);
              if (((-1 < (int)sVar3) &&
                  (iVar2 = bcmp(__ptr + 0x40,(void *)piVar11[0x16],sVar3), iVar2 == 0)) &&
                 (local_74.msg_flags << 0x12 < 0)) {
                if (local_74.msg_namelen == 0) {
                  if (0xb < (int)sVar3) goto LAB_41e24c5c;
                }
                else if (((local_74.msg_namelen == 0x10) && (local_9c == 2)) &&
                        ((((local_98 == (char)piVar11[3] &&
                           ((local_97 == *(char *)((int)piVar11 + 0xd) &&
                            (local_96 == *(char *)((int)piVar11 + 0xe))))) &&
                          (local_95 == *(char *)((int)piVar11 + 0xf))) &&
                         (local_9a == *(short *)((int)piVar11 + 10))))) {
LAB_41e24c5c:
                  if (0xb < local_74.msg_controllen) {
                    puVar10 = local_74.msg_control;
                    while (puVar10 != (uint *)0x0) {
                      if ((puVar10[1] == 0) && (puVar10[2] == 0xb)) {
                        piVar11[0xc] = puVar10[3];
                        free(__ptr);
                        piVar11[0xb] = 4;
                        return 4;
                      }
                      uVar5 = *puVar10;
                      puVar10 = (uint *)((int)puVar10 + (uVar5 + 3 & 0xfffffffc));
                      if (((uVar5 < 0xc) ||
                          ((uint *)(local_74.msg_controllen + (int)local_74.msg_control) <
                           puVar10 + 3)) ||
                         ((uint *)(local_74.msg_controllen + (int)local_74.msg_control) <
                          (uint *)((*puVar10 + 3 & 0xfffffffc) + (int)puVar10))) break;
                    }
                  }
                }
              }
              free(__ptr);
            }
            do {
              local_e8 = 0x10;
              __size = recvfrom(*piVar11,__addr,piVar11[0x17],0x40,&sStack_ac,&local_e8);
              if (-1 < (int)__size) {
                if (((int)__size < 4) ||
                   ((param_3 != (code *)0x0 &&
                    (((pcVar9 = (char *)piVar11[0x16], (char)*__addr != *pcVar9 ||
                      (*(char *)((int)piVar11 + 0x61) != pcVar9[1])) ||
                     ((*(char *)((int)piVar11 + 0x62) != pcVar9[2] ||
                      (*(char *)((int)piVar11 + 99) != pcVar9[3])))))))) goto LAB_41e24a9a;
                xdrmem_create(&XStack_8c,(caddr_t)__addr,__size,XDR_DECODE);
                bVar4 = xdr_replymsg(&XStack_8c,(rpc_msg *)auStack_58);
                if (bVar4 == 0) {
                  piVar11[0xb] = 2;
                  return 2;
                }
                _seterr_reply((rpc_msg *)auStack_58,(rpc_err *)(piVar11 + 0xb));
                if (piVar11[0xb] == 0) {
                  iVar12 = (**(code **)(*(int *)(*param_1 + 0x20) + 8))
                                     (*param_1,(opaque_auth *)(auStack_58 + 0xc));
                  if (iVar12 == 0) {
                    piVar11[0xb] = 7;
                    piVar11[0xc] = 6;
                  }
                  if (auStack_58._16_4_ != 0) {
                    piVar11[0xe] = 2;
                    xdr_opaque_auth(pXVar7,(opaque_auth *)(auStack_58 + 0xc));
                    return piVar11[0xb];
                  }
                }
                else {
                  local_fc = local_fc + -1;
                  if (local_fc == 0) {
                    return piVar11[0xb];
                  }
                  iVar2 = (**(code **)(*(int *)(*param_1 + 0x20) + 0xc))();
                  if (iVar2 != 0) goto LAB_41e24932;
                }
                return piVar11[0xb];
              }
              iVar2 = *(int *)((undefined *)0x8 + iVar12);
            } while (iVar2 == 4);
            if (iVar2 != 0xb) {
LAB_41e24ad2:
              piVar11[0xb] = 4;
              piVar11[0xc] = iVar2;
              return 4;
            }
            FUN_41e19ef0(&local_dc);
          }
          if (param_3 != (code *)0x0) goto LAB_41e249f6;
LAB_41e24aa6:
          iVar2 = FUN_41e1a02c(local_dc,iStack_d8,local_cc,iStack_c8);
          if (iVar2 == 0) {
            piVar11[0xb] = 3;
            return 3;
          }
        } while( true );
      }
    } while( true );
  }
LAB_41e248fc:
  piVar11[0xb] = 5;
  return 5;
}
