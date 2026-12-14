// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print、CsrSchedMessagePut，使用字符串 "hid_send:%d,%d,%d"，并访问全局量 DAT_0047a838，根据条件分支处理。
// 名称：FUN_00102b58
// 地址：0x102b58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00102b58(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  if (DAT_0047a838 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    puVar2 = (undefined1 *)CsrPmemAlloc(7);
    *puVar2 = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    *(undefined4 *)(puVar2 + 1) = 1;
    *(undefined2 *)(puVar2 + 5) = 0;
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"hid_send:%d,%d,%d",param_1,param_2,param_3);
    }
    puVar2[4] = (char)(param_3 & 0xffff);
    puVar2[5] = (char)((param_3 & 0xffff) >> 8);
    puVar2[3] = (char)((param_2 & 0xffff) >> 8);
    puVar2[2] = (char)(param_2 & 0xffff);
    puVar2[6] = (char)param_1;
    puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
    *(undefined1 *)(puVar4 + 1) = 0;
    *(undefined1 *)((int)puVar4 + 3) = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *(undefined1 *)((int)puVar4 + 5) = 0;
    *(undefined1 *)(puVar4 + 3) = 0;
    *(undefined1 *)((int)puVar4 + 7) = 0;
    *(undefined1 *)(puVar4 + 4) = 0;
    *(undefined1 *)((int)puVar4 + 9) = 0;
    *(undefined1 *)(puVar4 + 5) = 0;
    *(undefined1 *)((int)puVar4 + 0xb) = 0;
    *puVar4 = 3;
    *(undefined1 **)(puVar4 + 4) = puVar2;
    puVar4[2] = 7;
    CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar4);
    uVar5 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
