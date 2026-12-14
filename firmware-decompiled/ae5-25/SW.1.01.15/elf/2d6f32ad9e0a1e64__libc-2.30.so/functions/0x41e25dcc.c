// 功能：实现 svc_getreq_common：处理相关业务逻辑；调用 FUN_41e25938、_authenticate、svcerr_noprog、svcerr_progvers，操作全局量 LAB_41e25e26、LAB_41e25ed4，根据条件分支处理，包含循环遍历。
// 名称：svc_getreq_common
// 地址：0x41e25dcc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void svc_getreq_common(int __fd)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  bool_t bVar4;
  uint uVar5;
  xprt_stat xVar6;
  uint __low_vers;
  uint __high_vers;
  int *piVar7;
  SVCXPRT *__xprt;
  svc_req local_558;
  rpc_msg rStack_538;
  rpc_msg rStack_508;
  undefined1 auStack_4d8 [400];
  undefined1 auStack_348 [400];
  char acStack_1b8 [404];

  rStack_538.ru.RM_cmb.cb_cred.oa_base = auStack_4d8;
  rStack_538.ru.RM_cmb.cb_verf.oa_base = auStack_348;
  iVar2 = FUN_41e25938();
  __xprt = *(SVCXPRT **)(*(int *)(iVar2 + 0xb0) + __fd * 4);
  if (__xprt != (SVCXPRT *)0x0) {
    do {
      bVar4 = (*__xprt->xp_ops->xp_recv)(__xprt,&rStack_538);
      uVar3 = _null_auth._0_4_;
      if (bVar4 == 0) {
LAB_41e25e26:
        xVar6 = (*__xprt->xp_ops->xp_stat)(__xprt);
      }
      else {
        local_558.rq_prog = rStack_538.ru.RM_cmb.cb_prog;
        local_558.rq_cred.oa_flavor = rStack_538.ru.RM_cmb.cb_cred.oa_flavor;
        local_558.rq_cred.oa_base = rStack_538.ru.RM_cmb.cb_cred.oa_base;
        local_558.rq_cred.oa_length = rStack_538.ru.RM_cmb.cb_cred.oa_length;
        local_558.rq_clntcred = acStack_1b8;
        local_558.rq_vers = rStack_538.ru.RM_cmb.cb_vers;
        local_558.rq_proc = rStack_538.ru.RM_cmb.cb_proc;
        local_558.rq_xprt = __xprt;
        if (rStack_538.ru.RM_cmb.cb_cred.oa_flavor == 0) {
          (__xprt->xp_verf).oa_length = 0;
          (__xprt->xp_verf).oa_flavor = uVar3;
        }
        else {
          uVar3 = _authenticate(&local_558,&rStack_538);
          if (uVar3 != AUTH_OK) {
            rStack_508.rm_direction = REPLY;
            rStack_508.ru.RM_cmb.cb_rpcvers = 1;
            rStack_508.ru.RM_cmb.cb_prog = 1;
            rStack_508.ru.RM_cmb.cb_vers = uVar3;
            (*__xprt->xp_ops->xp_reply)(__xprt,&rStack_508);
            goto LAB_41e25e26;
          }
        }
        piVar7 = *(int **)(iVar2 + 0xb4);
        if (piVar7 == (int *)0x0) {
LAB_41e25ed4:
          svcerr_noprog(__xprt);
          goto LAB_41e25e26;
        }
        bVar1 = false;
        __high_vers = 0;
        __low_vers = 0xffffffff;
        do {
          while (piVar7[1] != local_558.rq_prog) {
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) goto LAB_41e25eb0;
          }
          uVar5 = piVar7[2];
          bVar1 = true;
          if (uVar5 == local_558.rq_vers) {
            (*(code *)piVar7[3])(&local_558,__xprt);
            goto LAB_41e25e26;
          }
          piVar7 = (int *)*piVar7;
          if (uVar5 <= __low_vers) {
            __low_vers = uVar5;
          }
          if (__high_vers < uVar5) {
            __high_vers = uVar5;
          }
        } while (piVar7 != (int *)0x0);
LAB_41e25eb0:
        if (!bVar1) goto LAB_41e25ed4;
        svcerr_progvers(__xprt,__low_vers,__high_vers);
        xVar6 = (*__xprt->xp_ops->xp_stat)(__xprt);
      }
      if (xVar6 == XPRT_DIED) {
        (*__xprt->xp_ops->xp_destroy)(__xprt);
        return;
      }
    } while (xVar6 == XPRT_MOREREQS);
  }
  return;
}
