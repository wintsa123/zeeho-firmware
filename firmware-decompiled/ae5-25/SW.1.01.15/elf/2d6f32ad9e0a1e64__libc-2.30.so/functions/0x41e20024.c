// 功能：实现 _seterr_reply：处理相关业务逻辑；按多分支选择处理路径。
// 名称：_seterr_reply
// 地址：0x41e20024
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _seterr_reply(rpc_msg *__msg,rpc_err *__error)

{
  caddr_t pcVar1;
  u_long uVar2;
  u_int uVar3;
  u_long uVar4;

  uVar2 = (__msg->ru).RM_cmb.cb_rpcvers;
  if (uVar2 == 0) {
    uVar2 = (__msg->ru).RM_cmb.cb_cred.oa_flavor;
    if (uVar2 == 0) {
      __error->re_status = RPC_SUCCESS;
      return;
    }
    switch(uVar2) {
    case 1:
      __error->re_status = RPC_PROGUNAVAIL;
      break;
    case 2:
      pcVar1 = (__msg->ru).RM_cmb.cb_cred.oa_base;
      uVar3 = (__msg->ru).RM_cmb.cb_cred.oa_length;
      __error->re_status = RPC_PROGVERSMISMATCH;
      (__error->ru).RE_errno = (int)pcVar1;
      (__error->ru).RE_vers.high = uVar3;
      return;
    case 3:
      __error->re_status = RPC_PROCUNAVAIL;
      break;
    case 4:
      __error->re_status = RPC_CANTDECODEARGS;
      break;
    case 5:
      __error->re_status = RPC_SYSTEMERROR;
      break;
    default:
      (__error->ru).RE_vers.high = uVar2;
      __error->re_status = RPC_FAILED;
      (__error->ru).RE_errno = 0;
    }
  }
  else {
    if (uVar2 == 1) {
      uVar2 = (__msg->ru).RM_cmb.cb_prog;
      if (uVar2 == 0) {
        uVar2 = (__msg->ru).RM_cmb.cb_vers;
        uVar4 = (__msg->ru).RM_cmb.cb_proc;
        __error->re_status = RPC_VERSMISMATCH;
        (__error->ru).RE_errno = uVar2;
        (__error->ru).RE_vers.high = uVar4;
        return;
      }
      if (uVar2 == 1) {
        uVar2 = (__msg->ru).RM_cmb.cb_vers;
        __error->re_status = RPC_AUTHERROR;
        (__error->ru).RE_errno = uVar2;
        return;
      }
      (__error->ru).RE_errno = 1;
      (__error->ru).RE_vers.high = uVar2;
      __error->re_status = RPC_FAILED;
      return;
    }
    (__error->ru).RE_errno = uVar2;
    __error->re_status = RPC_FAILED;
  }
  return;
}
