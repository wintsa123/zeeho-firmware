// 功能：实现 CsrBtAvrcpUtilGetConnFromL2caCid：查询、读取或获取所需数据；调用 CsrCmnListSearchOffsetUint32、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpUtilGetConnFromL2caCid
// 地址：0x16dc54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpUtilGetConnFromL2caCid(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrCmnListSearchOffsetUint32(param_1 + 0x4c,0x18,param_2);
  if (iVar2 == 0) {
    iVar2 = CsrCmnListSearchOffsetUint32(param_1 + 0x4c,0x3c,param_2);
    if (iVar2 == 0) {
      *param_3 = 0;
    }
    else {
      *param_3 = iVar2 + 0x3c;
    }
  }
  else {
    *param_3 = iVar2 + 0x18;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
