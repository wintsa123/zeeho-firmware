// 功能：实现 CsrBtUtilSdpCreateUint16String：初始化、分配或创建对象并建立所需关联；调用 CsrBtUtilSdpCreateUint16DataElement、CsrPmemAlloc、memcpy、CsrBtUtilSdpCombineMemoryAndFree、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtUtilSdpCreateUint16String
// 地址：0x28c044
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdpCreateUint16String
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4,
               ushort param_5,char param_6)

{
  int iVar1;
  uint __n;
  uint uVar2;
  undefined2 local_36;
  char *local_34;
  undefined4 local_30;
  int local_2c;

  __n = (uint)param_5;
  local_2c = __stack_chk_guard;
  CsrBtUtilSdpCreateUint16DataElement(&local_30,&local_36);
  if (__n < 0x100) {
    uVar2 = __n + 2 & 0xffff;
    local_34 = (char *)CsrPmemAlloc(uVar2);
    *local_34 = param_6 + '\x05';
    local_34[1] = (char)param_5;
    memcpy(local_34 + 2,param_4,__n);
  }
  else {
    uVar2 = __n + 3 & 0xffff;
    local_34 = (char *)CsrPmemAlloc(uVar2);
    *local_34 = param_6 + '\x06';
    local_34[2] = (char)param_5;
    local_34[1] = (char)(param_5 >> 8);
    memcpy(local_34 + 3,param_4,__n);
  }
  iVar1 = CsrBtUtilSdpCombineMemoryAndFree(&local_30,local_36,&local_34,uVar2,param_1,param_2);
  if (iVar1 != 1) {
    CsrPmemFree(local_30);
    CsrPmemFree(local_34);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1 == 1);
  }
  return;
}
