// 功能：实现 processRecv：解析输入并执行相应处理流程；调用 TransCaller::processRecv、LogPrint、exit、XOSAL::Listener::closeClient、ASyncTransformor::queue，使用字符串 "<4>[xrpc-serve][%s %s %s %d] BUG:"，并访问全局量 LAB_00015a32，根据条件分支处理。
// 名称：processRecv
// 地址：0x159e8
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* TransCaller::processRecv(void*, unsigned char*, int, bool) */

void __thiscall
TransCaller::processRecv(TransCaller *this,void *param_1,uchar *param_2,int param_3,bool param_4)

{
  undefined4 uVar1;
  uchar *puVar2;
  int iVar3;
  int *piVar4;
  _List_node_base *p_Var5;
  void *__src;
  TransNotifier *this_00;
  int iVar6;
  ASyncTransformor *this_01;
  undefined4 *puVar7;
  Parameter *pPVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  Parameter *pPVar12;
  size_t __n;
  undefined1 auStack_26 [2];
  undefined4 local_24;

  if (param_1 == (void *)0x0) {
    LogPrint("<4>[xrpc-serve][%s %s %s %d] BUG: ","","src/TransCaller.cpp","processRecv",0x13b,
             "NULL != client\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if ((((param_2 == (uchar *)0x0) || (uVar9 = *(uint *)(param_2 + 4), 2 < uVar9)) ||
      (*(int *)param_2 != 0x3eb)) || (*(int *)(param_2 + 0xc) != param_3)) {
    LogPrint("<3>[xrpc-serve][%s %s %s %d] ERR: ","","src/TransCaller.cpp","processRecv",0x142,
             "check header failed\n");
LAB_00015a32:
    XOSAL::Listener::closeClient(*(void **)(this + 4));
    return;
  }
  if (*(int *)(param_2 + 8) != 0) {
    this_01 = *(ASyncTransformor **)(this + 0x20);
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
    ASyncTransformor::queue(this_01,param_1,param_2,param_3);
    return;
  }
  if (uVar9 == 1) {
    iVar6 = 0;
    pPVar12 = operator_new(0x18);
    Parameter::Parameter(pPVar12,param_2 + 0x18,*(int *)(param_2 + 0x14),true,false);
    pPVar8 = (Parameter *)
             (**(code **)(*(int *)**(undefined4 **)(param_2 + 0x10) + 0x10))
                       ((int *)**(undefined4 **)(param_2 + 0x10),pPVar12);
    if (pPVar8 == (Parameter *)0x0) {
      LogPrint("<3>[xrpc-serve][%s %s %s %d] ERR: ","","src/TransCaller.cpp","transformCall",0x12a,
               "bad data in connection(0x%x) the close it\n");
      XOSAL::Listener::closeClient(*(void **)(this + 4));
      (**(code **)(*(int *)pPVar12 + 4))(pPVar12);
      return;
    }
    puVar2 = (uchar *)Parameter::data(pPVar8,(int *)(auStack_26 + 10));
    response(this,param_1,puVar2,iVar6,param_4);
    (**(code **)(*(int *)pPVar8 + 4))(pPVar8);
    (**(code **)(*(int *)pPVar12 + 4))(pPVar12);
    return;
  }
  if (uVar9 != 0) {
    if (uVar9 == 2) {
      puVar7 = *(undefined4 **)(param_2 + 0x10);
      XOSAL::Mutex::lock();
      std::__cxx11::list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>>::
      remove((list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>> *)
             (this + 0x14),(CalleeInfo_t **)(auStack_26 + 0xe));
      XOSAL::Mutex::unlock();
      (**(code **)(**(int **)(this + 8) + 0x10))(*(int **)(this + 8),*puVar7);
      if ((int *)puVar7[1] != (int *)0x0) {
        (**(code **)(*(int *)puVar7[1] + 4))();
      }
      if ((puVar7[2] == 0) &&
         (iVar6 = XOSAL::Listener::response(*(void **)(this + 4),param_1,(int)(auStack_26 + 0x12)),
         iVar6 < 1)) {
        LogPrint("<2>[xrpc-serve][%s %s %s %d] WRN: ","","src/TransCaller.cpp","destroyCallee",0xb4,
                 "mListener->response failed\n");
      }
      XOSAL::Listener::closeClient(*(void **)(this + 4));
      if (puVar7 != (undefined4 *)0x0) {
        operator_delete(puVar7,0x10);
      }
      return;
    }
    LogPrint("<3>[xrpc-serve][%s %s %s %d] ERR: ","","src/TransCaller.cpp","processRecv",0x15d,
             "unknown cmd(%d)\n");
    goto LAB_00015a32;
  }
  iVar6 = *(int *)(param_2 + 0x10);
  pPVar12 = (Parameter *)0x0;
  if (iVar6 != 0) {
    LogPrint("<3>[xrpc-serve][%s %s %s %d] ERR: ","","src/TransCaller.cpp","createCallee",0xcc,
             "bad version:%d.%d/%d.%d\n",iVar6,*(undefined4 *)(param_2 + 0x14),0,1);
    XOSAL::Listener::closeClient(*(void **)(this + 4));
    return;
  }
  uVar1 = *(undefined4 *)(param_2 + 0x14);
  uVar11 = 1;
  iVar10 = iVar6;
  LogPrint("<1>[xrpc-serve][%s %s %s %d] INF: ","","src/TransCaller.cpp","createCallee",0xd0,
           "version:%d.%d/%d.%d\n",0,uVar1,0,1);
  puVar2 = calloc(0x208,1);
  if (puVar2 == (uchar *)0x0) {
    LogPrint("<3>[xrpc-serve][%s %s %s %d] ERR: ","","src/TransCaller.cpp","createCallee",0xd5,
             "alloc buffer failed\n",iVar6,uVar1,iVar10,uVar11);
    XOSAL::Listener::closeClient(*(void **)(this + 4));
    return;
  }
  if (*(int *)(param_2 + 0x18) == 0) {
    this_00 = (TransNotifier *)0x0;
    if (*(int *)(param_2 + 0x11c) < 1) {
      pPVar8 = (Parameter *)0x0;
      goto LAB_00015562;
    }
  }
  else {
    this_00 = operator_new(0x10);
    TransNotifier::TransNotifier(this_00,param_1,*(Listener **)(this + 4));
    if (*(int *)(param_2 + 0x11c) < 1) {
      pPVar8 = (Parameter *)0x0;
      goto LAB_00015562;
    }
  }
  pPVar8 = operator_new(0x18);
  Parameter::Parameter(pPVar8,param_2 + 0x120,*(int *)(param_2 + 0x11c),true,false);
LAB_00015562:
  iVar3 = (**(code **)(**(int **)(this + 8) + 0xc))
                    (*(int **)(this + 8),param_2 + 0x1c,param_2 + 0x9c,this_00,pPVar8,
                     auStack_26 + -10);
  if (iVar3 == 0) {
    LogPrint("<3>[xrpc-serve][%s %s %s %d] ERR: ","","src/TransCaller.cpp","createCallee",0xed,
             "createCallee failed\n",iVar6,uVar1,iVar10,uVar11);
    puVar2[0] = '\0';
    puVar2[1] = '\0';
    puVar2[2] = '\0';
    puVar2[3] = '\0';
    puVar2[4] = '\0';
    puVar2[5] = '\0';
    puVar2[6] = '\0';
    puVar2[7] = '\0';
    if (this_00 != (TransNotifier *)0x0) {
      (**(code **)(*(int *)this_00 + 4))(this_00);
    }
  }
  else {
    piVar4 = operator_new(0x10);
    *piVar4 = iVar3;
    piVar4[1] = (int)this_00;
    piVar4[3] = (int)param_1;
    piVar4[2] = 0;
    XOSAL::Mutex::lock();
    p_Var5 = operator_new(0xc);
    *(int **)(p_Var5 + 8) = piVar4;
    std::__detail::_List_node_base::_M_hook(p_Var5);
    *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + 1;
    XOSAL::Mutex::unlock();
    *(int **)puVar2 = piVar4;
    if (pPVar12 == (Parameter *)0x0) {
      puVar2[4] = '\0';
      puVar2[5] = '\0';
      puVar2[6] = '\0';
      puVar2[7] = '\0';
    }
    else {
      __n = 0;
      __src = (void *)Parameter::data(pPVar12,(int *)(auStack_26 + -6));
      *(size_t *)(puVar2 + 4) = __n;
      memcpy(puVar2 + 8,__src,__n);
      if (pPVar12 != (Parameter *)0x0) {
        (**(code **)(*(int *)pPVar12 + 4))();
      }
    }
  }
  response(this,param_1,puVar2,0x208,false);
  if (pPVar8 != (Parameter *)0x0) {
    (**(code **)(*(int *)pPVar8 + 4))(pPVar8);
  }
  free(puVar2);
  return;
}
