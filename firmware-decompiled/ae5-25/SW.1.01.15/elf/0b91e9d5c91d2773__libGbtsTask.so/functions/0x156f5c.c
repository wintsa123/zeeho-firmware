// 功能：实现 CsrBtOpcConnectReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtUtilSdrCreateServiceHandleEntryFromUuid32、CsrBtUtilSdrCreateAndInsertAttribute、CsrBtUtilSdrInsertLocalServerChannel、CsrPmemFree、ObexUtilConnectRequestEx，操作全局量 LAB_00156d3c_1，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtOpcConnectReqHandler
// 地址：0x156f5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpcConnectReqHandler(undefined2 *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  char cVar3;
  undefined2 local_2a;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20 [2];
  int local_1c;

  uVar1 = *(undefined2 *)(param_2 + 2);
  uVar2 = *(undefined2 *)(param_2 + 0x2c);
  local_28 = 0;
  param_1[8] = *(undefined2 *)(param_2 + 4);
  param_1[9] = uVar2;
  local_1c = __stack_chk_guard;
  *param_1 = uVar1;
  local_20[0] = 0x190f;
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_2 + 0x2e);
  local_24 = 0;
  local_28 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32(0,0x1105,&local_2a);
  CsrBtUtilSdrCreateAndInsertAttribute(local_28,local_2a,0x303,0,0);
  CsrBtUtilSdrCreateAndInsertAttribute(local_28,local_2a,0x200,0,0);
  CsrBtUtilSdrInsertLocalServerChannel(local_28,local_2a,0xff);
  cVar3 = *(int *)(param_2 + 0x14) != 0;
  if (*(int *)(param_2 + 0x10) != 0) {
    cVar3 = cVar3 + '\x01';
  }
  CsrPmemFree(*(undefined4 *)(param_2 + 0x24));
  CsrPmemFree(*(undefined4 *)(param_2 + 0x28));
  CsrPmemFree(*(undefined4 *)(param_2 + 0x1c));
  ObexUtilConnectRequestEx
            (*(undefined4 *)(param_1 + 6),&local_28,*(undefined4 *)(param_2 + 8),
             *(undefined4 *)(param_2 + 0xc),param_1[4],*(undefined2 *)(param_2 + 4),0,0,0,cVar3,
             local_20,0,&local_24,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x10),0,
             0,0,&LAB_00156d3c_1,0,0x156bf9,0,param_1[9],*(undefined1 *)(param_1 + 10));
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
