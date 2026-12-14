// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrUtf82Ucs2ByteString、ObexUtilServConnectResponseEx、CsrPmemAlloc、CsrSchedMessagePut、CsrPmemFree，使用字符串 "INVALID CSRMAX packet length"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00157cb0
// 地址：0x157cb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00157cb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,short param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int in_stack_00000024;
  undefined1 local_44;
  undefined2 local_42;
  int local_3c [3];
  undefined1 local_30 [4];
  int local_2c;

  local_2c = __stack_chk_guard;
  if ((CONCAT11(*(undefined1 *)(in_stack_00000024 + 1),*(undefined1 *)(in_stack_00000024 + 2)) < 7)
     || (CONCAT11(*(undefined1 *)(in_stack_00000024 + 5),*(undefined1 *)(in_stack_00000024 + 6)) <
         0xff)) {
    local_3c[0] = CsrUtf82Ucs2ByteString("INVALID CSRMAX packet length");
    local_3c[1] = 0;
    local_3c[2] = 0;
    local_30[0] = 0xe;
    ObexUtilServConnectResponseEx
              (*(undefined4 *)(param_1 + 4),0xc0,0,local_3c + 1,0xffffffff,local_3c[0] != 0,local_30
               ,local_3c + 2,local_3c,0,0,0);
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 10);
    local_42 = (undefined2)((uint)param_3 >> 0x10);
    local_44 = (undefined1)param_3;
    puVar2 = (undefined2 *)CsrPmemAlloc(0x18);
    puVar2[5] = local_42;
    *(undefined4 *)(puVar2 + 2) = param_2;
    *(undefined1 *)(puVar2 + 4) = local_44;
    *(undefined4 *)(puVar2 + 6) = param_7;
    *(undefined4 *)(puVar2 + 8) = param_8;
    *(undefined4 *)(puVar2 + 10) = param_4;
    puVar2[1] = param_5 + -0x2b;
    *puVar2 = 0x8006;
    CsrSchedMessagePut(uVar1,0x106,puVar2);
  }
  CsrPmemFree(in_stack_00000024);
  CsrPmemFree(param_10);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
