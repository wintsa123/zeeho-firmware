// 功能：构造 RemoteCall 对象。
// 名称：RemoteCall
// 地址：0x14450
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* XOSAL::RemoteCall::RemoteCall(char const*, char const*, char const*, Notifier*, bool, Parameter*,
   Parameter**) */

RemoteCall * __thiscall
XOSAL::RemoteCall::RemoteCall
          (RemoteCall *this,char *param_1,char *param_2,char *param_3,Notifier *param_4,bool param_5
          ,Parameter *param_6,Parameter **param_7)

{
  size_t sVar1;
  Mutex *this_00;
  undefined4 *puVar2;
  void *pvVar3;
  Connection *this_01;
  Parameter *this_02;
  Parameter *this_03;
  Thread *pTVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  size_t local_2c [2];

  pTVar4 = DAT_0002816c;
  *(Notifier **)(this + 4) = param_4;
  *(undefined ***)this = &PTR__RemoteCall_00027e94;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  if (pTVar4 == (Thread *)0x0) {
    pTVar4 = operator_new(0x20);
    XOSAL::Thread::Thread(pTVar4,(void *)0x0);
    *(undefined ***)pTVar4 = &PTR__XrpcRemoteCallNotifierWorker_00027e6c;
    XOSAL::Mutex::Mutex((Mutex *)(pTVar4 + 8));
    XOSAL::Mutex::Mutex((Mutex *)(pTVar4 + 0xc));
    XOSAL::Semaphore::Semaphore((Semaphore *)(pTVar4 + 0x10));
    *(Thread **)(pTVar4 + 0x14) = pTVar4 + 0x14;
    *(Thread **)(pTVar4 + 0x18) = pTVar4 + 0x14;
    *(undefined4 *)(pTVar4 + 0x1c) = 0;
    XOSAL::Thread::run((char *)pTVar4,0x16340,0x32);
    DAT_0002816c = pTVar4;
  }
  this_00 = operator_new(4);
  XOSAL::Mutex::Mutex(this_00);
  *(Mutex **)(this + 0x10) = this_00;
  puVar2 = calloc(800,1);
  *(undefined4 **)(this + 0x14) = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    LogPrint("<4>[xrpc-clien][%s %s %s %d] BUG: ","","src/RemoteCall.cpp","RemoteCall",0xb8,
             "NULL != mParam\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  pvVar3 = calloc(0x208,1);
  *(void **)(this + 0x18) = pvVar3;
  if (pvVar3 == (void *)0x0) {
    LogPrint("<4>[xrpc-clien][%s %s %s %d] BUG: ","","src/RemoteCall.cpp","RemoteCall",0xba,
             "NULL != mReturn\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (param_1 == (char *)0x0 || (param_2 == (char *)0x0 || param_3 == (char *)0x0)) {
    LogPrint("<3>[xrpc-clien][%s %s %s %d] ERR: ","","src/RemoteCall.cpp","RemoteCall",0xf8,
             "service_name && class_name && obj_name should never be null\n");
    return this;
  }
  iVar5 = *(int *)(this + 4);
  *puVar2 = 0x3eb;
  puVar2[2] = (uint)param_5;
  puVar2[1] = 0;
  puVar2[6] = (uint)(iVar5 != 0);
  puVar2[3] = 800;
  puVar2[4] = 0;
  puVar2[5] = 1;
  strcpy((char *)(puVar2 + 7),param_2);
  strcpy((char *)(puVar2 + 0x27),param_3);
  if (param_6 == (Parameter *)0x0) {
    LogPrint("<2>[xrpc-clien][%s %s %s %d] WRN: ","","src/RemoteCall.cpp","RemoteCall",0xde,
             "parameter is null.\n");
    *(undefined4 *)(*(int *)(this + 0x14) + 0x11c) = 0;
    iVar5 = *(int *)(this + 4);
  }
  else {
    local_2c[0] = 0;
    pvVar3 = (void *)Parameter::data(param_6,(int *)local_2c);
    sVar1 = local_2c[0];
    if ((pvVar3 == (void *)0x0) || (local_2c[0] == 0)) {
      LogPrint("<2>[xrpc-clien][%s %s %s %d] WRN: ","","src/RemoteCall.cpp","RemoteCall",0xd8,
               "parameter data is null or len is 0.\n");
      *(undefined4 *)(*(int *)(this + 0x14) + 0x11c) = 0;
    }
    else {
      memcpy((void *)(*(int *)(this + 0x14) + 0x120),pvVar3,local_2c[0]);
      *(size_t *)(*(int *)(this + 0x14) + 0x11c) = sVar1;
    }
    iVar5 = *(int *)(this + 4);
  }
  if (iVar5 == 0) {
    this_01 = operator_new(0x14);
    XOSAL::Connection::Connection
              (this_01,param_1,0x4c4,(_func_void_void_ptr_uint_void_ptr_int *)0x0,this);
  }
  else {
    this_01 = operator_new(0x14);
    XOSAL::Connection::Connection(this_01,param_1,0x4c4,remote_notify_cbk_func,this);
  }
  *(Connection **)(this + 0xc) = this_01;
  XOSAL::Connection::send((uchar *)this_01,*(int *)(this + 0x14));
  memset(*(void **)(this + 0x18),0,0x208);
  iVar5 = XOSAL::Connection::recv(*(uchar **)(this + 0xc),*(int *)(this + 0x18));
  if (iVar5 == -1) {
    LogPrint("<3>[xrpc-clien][%s %s %s %d] ERR: ","","src/RemoteCall.cpp","RemoteCall",0xea,
             "recive error\n");
  }
  iVar5 = **(int **)(this + 0x18);
  *(int *)(this + 8) = iVar5;
  if (iVar5 != 0) {
    iVar6 = (*(int **)(this + 0x18))[1];
    iVar5 = 0;
    if (param_7 != (Parameter **)0x0) {
      iVar5 = iVar6;
    }
    if ((param_7 != (Parameter **)0x0 && iVar6 != 0) && -1 < iVar5) {
      this_02 = operator_new(0x18);
      Parameter::Parameter
                (this_02,(void *)(*(int *)(this + 0x18) + 8),*(int *)(*(int *)(this + 0x18) + 4),
                 true,false);
      this_03 = operator_new(0x18);
      Parameter::Parameter(this_03,this_02);
      pcVar7 = *(code **)(*(int *)this_02 + 4);
      *param_7 = this_03;
      (*pcVar7)(this_02);
      return this;
    }
  }
  return this;
}
