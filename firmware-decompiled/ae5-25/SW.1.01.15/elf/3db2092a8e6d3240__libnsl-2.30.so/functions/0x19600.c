// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、time、getpid、strcmp、FUN_00015a44，使用字符串 "inet"，并访问全局量 LAB_00019888，根据条件分支处理。
// 名称：FUN_00019600
// 地址：0x19600
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00019600(int param_1)

{
  char cVar1;
  ushort uVar2;
  timeval __wait_resend;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  CLIENT *pCVar7;
  AUTH *pAVar8;
  clnt_stat cVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  _func_6295 *p_Var13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  int iVar20;
  caddr_t pcVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  timeval in_stack_ffffff78;
  undefined4 *local_80;
  int local_78;
  int local_58 [3];
  __suseconds_t local_4c;
  sockaddr_in local_48;
  sockaddr_in sStack_38;

  local_78 = 3;
  local_4c = 0;
  do {
    local_58[1] = 1;
    uVar17 = *(int *)(param_1 + 8) << 1;
    local_80 = malloc(*(int *)(param_1 + 8) * 0x38);
    uVar3 = time((time_t *)0x0);
    uVar4 = getpid();
    if (local_80 != (undefined4 *)0x0) {
      local_48.sin_addr.s_addr = *(in_addr_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_48.sin_zero._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_48.sin_zero._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uVar10 = *(uint *)(param_1 + 8);
      local_48.sin_family = 2;
      local_48.sin_port = 0;
      if (uVar10 != 0) {
        iVar20 = *(int *)(param_1 + 4);
        uVar22 = 0;
        uVar18 = 0;
        do {
          iVar14 = iVar20 + uVar18 * 0x18;
          if (*(int *)(iVar14 + 4) != 0) {
            uVar10 = 0;
            do {
              iVar15 = *(int *)(iVar14 + 8);
              iVar11 = iVar15 + uVar10 * 0xc;
              iVar14 = strcmp(*(char **)(iVar11 + 4),"inet");
              if ((iVar14 == 0) &&
                 ((pcVar12 = *(char **)(iVar11 + 8), pcVar12 == (char *)0x0 ||
                  (cVar1 = *pcVar12, cVar1 == '-' || cVar1 == '\0')))) {
                local_48.sin_addr.s_addr = FUN_00015a44(*(undefined4 *)(iVar15 + uVar10 * 0xc));
                if (local_48.sin_addr.s_addr != 0) {
                  uVar5 = FUN_000195ec(&local_48,0x187cc,3,0x11);
                  uVar2 = (ushort)((uVar5 & 0xff) << 8) | (ushort)(uVar5 >> 8) & 0xff;
                  local_48.sin_port = uVar2;
                  if (uVar2 != 0) {
                    if (uVar17 <= uVar22) {
                      uVar17 = uVar17 + 10;
                      puVar6 = realloc(local_80,uVar17 * 0x1c);
                      if (puVar6 == (undefined4 *)0x0) goto LAB_00019888;
                      local_80 = puVar6;
                    }
                    iVar20 = *(int *)(param_1 + 4);
                    puVar6 = local_80 + uVar22 * 7;
                    iVar14 = (uVar3 ^ uVar4) + uVar22;
                    uVar22 = uVar22 + 1;
                    puVar6[6] = uVar10;
                    puVar6[5] = uVar18;
                    *puVar6 = local_48._0_4_;
                    puVar6[1] = local_48.sin_addr.s_addr;
                    puVar6[2] = local_48.sin_zero._0_4_;
                    puVar6[3] = local_48.sin_zero._4_4_;
                    puVar6[4] = iVar14;
                    sStack_38.sin_zero[4] = local_48.sin_zero[4];
                    sStack_38.sin_zero[5] = local_48.sin_zero[5];
                    sStack_38.sin_zero[6] = local_48.sin_zero[6];
                    sStack_38.sin_zero[7] = local_48.sin_zero[7];
                    sStack_38.sin_zero[0] = local_48.sin_zero[0];
                    sStack_38.sin_zero[1] = local_48.sin_zero[1];
                    sStack_38.sin_zero[2] = local_48.sin_zero[2];
                    sStack_38.sin_zero[3] = local_48.sin_zero[3];
                    sStack_38.sin_addr.s_addr = local_48.sin_addr.s_addr;
                    sStack_38.sin_family = local_48.sin_family;
                    sStack_38.sin_port = local_48.sin_port;
                    goto LAB_00019702;
                  }
                }
                iVar20 = *(int *)(param_1 + 4);
              }
LAB_00019702:
              uVar10 = uVar10 + 1;
              iVar14 = iVar20 + uVar18 * 0x18;
            } while (uVar10 < *(uint *)(iVar14 + 4));
            uVar10 = *(uint *)(param_1 + 8);
          }
          uVar18 = uVar18 + 1;
        } while (uVar18 < uVar10);
        if (uVar22 != 0) {
          local_58[0] = socket(2,0x80002,0x11);
          local_58[2] = local_78;
          __wait_resend.tv_usec = local_4c;
          __wait_resend.tv_sec = local_78;
          pCVar7 = clntudp_create(&sStack_38,0x187cc,3,__wait_resend,local_58);
          if (pCVar7 != (CLIENT *)0x0) {
            (*pCVar7->cl_auth->ah_ops->ah_destroy)(pCVar7->cl_auth);
            pAVar8 = authunix_create_default();
            pcVar21 = pCVar7->cl_private;
            pCVar7->cl_auth = pAVar8;
            ioctl(local_58[0],0x5421,local_58 + 1);
            puVar6 = local_80;
            do {
              uVar19 = *puVar6;
              puVar16 = puVar6 + 7;
              uVar24 = puVar6[3];
              uVar23 = puVar6[1];
              **(int **)(pcVar21 + 0x58) = puVar6[4] + -1;
              uVar25 = puVar6[2];
              *(undefined4 *)(pcVar21 + 8) = uVar19;
              *(undefined4 *)(pcVar21 + 0xc) = uVar23;
              *(undefined4 *)(pcVar21 + 0x10) = uVar25;
              *(undefined4 *)(pcVar21 + 0x14) = uVar24;
              in_stack_ffffff78 = (timeval)((ulonglong)in_stack_ffffff78 & 0xffffffff00000000);
              (*pCVar7->cl_ops->cl_call)
                        (pCVar7,0,xdr_void,(caddr_t)0x0,xdr_void,(caddr_t)0x0,in_stack_ffffff78);
              puVar6 = puVar16;
            } while (local_80 + uVar22 * 7 != puVar16);
            while( true ) {
              local_58[2] = local_78;
              in_stack_ffffff78.tv_sec = local_78;
              cVar9 = (*pCVar7->cl_ops->cl_call)
                                (pCVar7,0,(xdrproc_t)0x0,(caddr_t)0x0,xdr_void,(caddr_t)0x0,
                                 in_stack_ffffff78);
              if (cVar9 != RPC_SUCCESS) break;
              uVar17 = *(int *)(pcVar21 + 0x60) - (uVar3 ^ uVar4);
              if (uVar17 < uVar22) {
                pAVar8 = pCVar7->cl_auth;
                p_Var13 = pAVar8->ah_ops->ah_destroy;
                uVar19 = local_80[uVar17 * 7 + 6];
                *(undefined4 *)(param_1 + 0xc) = local_80[uVar17 * 7 + 5];
                *(undefined4 *)(param_1 + 0x10) = uVar19;
                (*p_Var13)(pAVar8);
                (*pCVar7->cl_ops->cl_destroy)(pCVar7);
                close(local_58[0]);
                free(local_80);
                return 1;
              }
            }
            (*pCVar7->cl_auth->ah_ops->ah_destroy)(pCVar7->cl_auth);
            (*pCVar7->cl_ops->cl_destroy)(pCVar7);
          }
          close(local_58[0]);
        }
      }
LAB_00019888:
      free(local_80);
    }
    local_78 = local_78 + 3;
    if (local_78 == 0xc) {
      return 0xffffffff;
    }
  } while( true );
}
