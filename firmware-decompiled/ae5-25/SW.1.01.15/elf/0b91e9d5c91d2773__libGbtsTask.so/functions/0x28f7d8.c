// 功能：实现 CsrBtUtilRfcConSetServiceHandleIndexList：解析输入并执行相应处理流程；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_0028e1f0、FUN_0028e344，使用字符串 "GocBtUtilRfcConSetServiceHandleIndexList"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtUtilRfcConSetServiceHandleIndexList
// 地址：0x28f7d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilRfcConSetServiceHandleIndexList
               (undefined4 param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"GocBtUtilRfcConSetServiceHandleIndexList");
  }
  if ((param_2 == (undefined2 *)0x0) ||
     (puVar4 = *(undefined1 **)(param_2 + 0xc), puVar4 == (undefined1 *)0x0)) {
    uVar3 = 1;
  }
  else {
    *(undefined4 *)(puVar4 + 0x3c) = param_4;
    *(undefined4 *)(puVar4 + 0x40) = param_3;
    *(undefined4 *)(puVar4 + 0x14) = 0;
    iVar2 = FUN_0028e1f0(puVar4);
    if (iVar2 == 0) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"%s cmnSdcRfcCallResultFunc",
                            "CsrBtUtilRfcConSetServiceHandleIndexList");
      }
      FUN_0028e344(param_1,param_2,puVar4,0x1804,8,1);
      uVar3 = 1;
    }
    else {
      *puVar4 = 7;
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"%s CsrBtCmContextConnectReqSend secLevel:0x%x",
                            "CsrBtUtilRfcConSetServiceHandleIndexList",
                            *(undefined2 *)(puVar4 + 0x24));
      }
      CsrBtCmConnectReq_struct
                (*param_2,puVar4[0x26],*(undefined4 *)(puVar4 + 0x20),*(undefined2 *)(puVar4 + 0x1e)
                 ,puVar4[0x2c],puVar4[0x2d],*(undefined4 *)(puVar4 + 0x30),
                 *(undefined4 *)(puVar4 + 0x34),(short)*(undefined4 *)(puVar4 + 0x38),
                 *(undefined2 *)(puVar4 + 0x24),*(undefined4 *)(puVar4 + 4),
                 *(undefined4 *)(puVar4 + 8),*(undefined1 *)(param_2 + 10),puVar4[0x4c],puVar4[0x4d]
                 ,puVar4[0x4e]);
      CsrBtCmPutMessageDownstream();
      uVar3 = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
