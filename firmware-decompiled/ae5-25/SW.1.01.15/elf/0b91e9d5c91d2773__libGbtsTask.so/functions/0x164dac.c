// 功能：实现 CsrBtAvUnRegisterRetry：初始化、分配或创建对象并建立所需关联；调用 block、CsrBtCmSdsUnRegisterExtReqSend，读写参数对象字段。
// 名称：CsrBtAvUnRegisterRetry
// 地址：0x164dac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00164de2) */

void CsrBtAvUnRegisterRetry(undefined4 param_1,int param_2)

{
  CsrBtCmSdsUnRegisterExtReqSend
            (CSR_BT_AV_IFACEQUEUE,
             *(undefined4 *)(param_2 + (*(ushort *)(param_2 + 0x788) + 0x1d8) * 4),0);
  return;
}
