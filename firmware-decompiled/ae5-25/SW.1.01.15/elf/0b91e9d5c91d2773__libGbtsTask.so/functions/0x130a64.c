// 功能：实现 CsrBtGapAppPairProximityDeviceReq_struct：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGapAppPairProximityDeviceReq_struct
// 地址：0x130a64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGapAppPairProximityDeviceReq_struct
               (undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 2) = param_2;
  puVar3[1] = param_1;
  *(undefined4 *)(puVar3 + 4) = param_3;
  *(undefined1 *)(puVar3 + 6) = param_4;
  *puVar3 = 1;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
