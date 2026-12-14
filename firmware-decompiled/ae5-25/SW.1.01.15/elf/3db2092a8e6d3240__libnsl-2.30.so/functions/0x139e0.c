// 功能：实现 yp_all：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_0001382c、free、clnttcp_create、clnt_perror，使用字符串 "yp_all: clnt_call"，并访问全局量 LAB_0001334c_1，根据条件分支处理。
// 名称：yp_all
// 地址：0x139e0
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

int yp_all(char *param_1,char *param_2,ypall_callback *param_3)

{
  void *__ptr;
  void *pvVar1;
  CLIENT *__clnt;
  clnt_stat cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_60;
  void *local_54;
  int local_50;
  char *local_4c;
  char *local_48;
  int local_44;
  char *local_40;
  _func_6577 *local_3c;
  sockaddr_in local_38;

  local_54 = (void *)0x0;
  if (((param_1 == (char *)0x0) || (param_2 == (char *)0x0 || *param_1 == '\0')) ||
     (*param_2 == '\0')) {
    return 1;
  }
  puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar4 = *puVar3;
  local_60 = 2;
  do {
    pvVar1 = (void *)FUN_0001382c(param_1,&local_54);
    __ptr = local_54;
    if (pvVar1 != (void *)0x0) break;
    local_50 = -1;
    local_38.sin_addr.s_addr = *(in_addr_t *)((int)local_54 + 0x4c);
    local_38.sin_zero._0_4_ = *(undefined4 *)((int)local_54 + 0x50);
    local_38.sin_zero._4_4_ = *(undefined4 *)((int)local_54 + 0x54);
    local_38._0_4_ = *(uint *)((int)local_54 + 0x48) & 0xffff;
    (**(code **)(*(int *)(*(int *)((int)local_54 + 0x5c) + 4) + 0x10))
              (*(int *)((int)local_54 + 0x5c));
    free(__ptr);
    local_54 = pvVar1;
    __clnt = clnttcp_create(&local_38,0x186a4,2,&local_50,0,0);
    if (__clnt == (CLIENT *)0x0) {
      *puVar3 = uVar4;
      return 9;
    }
    local_3c = param_3->foreach;
    local_40 = param_3->data;
    local_4c = param_1;
    local_48 = param_2;
    cVar2 = (*__clnt->cl_ops->cl_call)
                      (__clnt,8,xdr_ypreq_nokey + 1,(caddr_t)&local_4c,(xdrproc_t)&LAB_0001334c_1,
                       (caddr_t)&local_44,(timeval)0x19);
    if (cVar2 == RPC_SUCCESS) {
      (*__clnt->cl_ops->cl_destroy)(__clnt);
      iVar5 = 0;
      if (local_44 != 2) {
        iVar5 = 0;
        if (10 < local_44 + 8U) {
          iVar5 = 6;
        }
        *puVar3 = uVar4;
        if (local_44 + 8U < 0xb) {
          return (int)(char)(&DAT_0001a480)[local_44];
        }
        return iVar5;
      }
LAB_00013ae6:
      *puVar3 = uVar4;
      return iVar5;
    }
    bVar6 = local_60 == 1;
    local_60 = 1;
    if (bVar6) {
      iVar5 = 2;
      clnt_perror(__clnt,"yp_all: clnt_call");
      (*__clnt->cl_ops->cl_destroy)(__clnt);
      goto LAB_00013ae6;
    }
    (*__clnt->cl_ops->cl_destroy)(__clnt);
  } while (*param_1 != '\0');
  *puVar3 = uVar4;
  return 3;
}
