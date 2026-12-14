// 功能：实现 L2CA_MulticastReq：处理相关业务逻辑；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print、CsrMblkDataCreate，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：L2CA_MulticastReq
// 地址：0x2859dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_MulticastReq(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x18);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","L2CA_MulticastReq");
  }
  *puVar2 = 0x50a;
  uVar5 = param_1[2];
  uVar4 = param_1[1];
  *(undefined4 *)(puVar2 + 1) = *param_1;
  *(undefined4 *)(puVar2 + 5) = uVar5;
  *(undefined4 *)(puVar2 + 3) = uVar4;
  puVar2[7] = *(undefined2 *)(param_1 + 3);
  puVar2[8] = (short)param_2;
  if (param_2 != 0) {
    param_3 = CsrMblkDataCreate(param_3,param_2,1);
  }
  iVar3 = __stack_chk_guard;
  *(undefined4 *)(puVar2 + 10) = param_3;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(L2CAP_IFACEQUEUE,5,puVar2);
  return;
}
