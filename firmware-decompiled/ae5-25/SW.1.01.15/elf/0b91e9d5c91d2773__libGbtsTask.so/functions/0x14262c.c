// 功能：实现 CsrBtSppAppSendData：设置、写入或发送数据；调用 spp_get_connection_by_instance、ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc，使用字符串 "%s state:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSppAppSendData
// 地址：0x14262c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppAppSendData(int param_1,void *param_2,size_t param_3)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  void *__dest;
  undefined2 *puVar6;

  iVar3 = __stack_chk_guard;
  spp_get_connection_by_instance();
  bVar1 = *(byte *)(param_1 + 0x19);
  if (bVar1 < 3) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"%s state:%d","CsrBtSppAppSendData",bVar1);
    }
    uVar5 = 0xffffffff;
  }
  else {
    __dest = (void *)CsrPmemAlloc(param_3);
    if (param_3 == 0) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"spp snd data is 0");
        uVar5 = 0;
        goto LAB_0014267c;
      }
    }
    else {
      if (param_2 == (void *)0x0) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,"data is null return");
        }
        uVar5 = 0xfffffffe;
        goto LAB_0014267c;
      }
      memcpy(__dest,param_2,param_3);
      *(undefined1 *)(param_1 + 0x19) = 4;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"spp %d snd %d start",*(undefined1 *)(param_1 + 0x2e),
                            param_3);
      }
      puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
      *puVar6 = 4;
      uVar2 = *(undefined1 *)(param_1 + 0x2e);
      puVar6[2] = (short)param_3;
      *(void **)(puVar6 + 4) = __dest;
      *(undefined1 *)(puVar6 + 1) = uVar2;
      CsrSchedMessagePut(*(undefined2 *)(param_1 + 0x14),0x10b,puVar6);
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"spp snd %d over",param_3);
      }
    }
    uVar5 = 0;
  }
LAB_0014267c:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
