// 功能：实现 L2CA_AutoConnectRsp：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：L2CA_AutoConnectRsp
// 地址：0x284630
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_AutoConnectRsp(undefined1 param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4
                        ,undefined2 param_5,undefined4 param_6)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x14);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","L2CA_AutoConnectRsp");
  }
  *(undefined1 *)(puVar2 + 2) = param_1;
  iVar3 = __stack_chk_guard;
  *(undefined4 *)(puVar2 + 4) = param_3;
  puVar2[1] = param_2;
  puVar2[6] = param_4;
  puVar2[7] = param_5;
  *(undefined4 *)(puVar2 + 8) = param_6;
  *puVar2 = 0x502;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(L2CAP_IFACEQUEUE,5,puVar2);
  return;
}
