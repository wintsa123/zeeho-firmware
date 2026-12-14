// 功能：实现 CsrBtGattUtilCreateIncludeDefinitionWithoutUuid：初始化、分配或创建对象并建立所需关联；调用 CsrBtGattUtilCreateDbEntryFromUuid16、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtGattUtilCreateIncludeDefinitionWithoutUuid
// 地址：0x2e595c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattUtilCreateIncludeDefinitionWithoutUuid
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  int local_1c;

  local_1c = __stack_chk_guard;
  local_20 = (undefined1)param_3;
  local_1f = (undefined1)((uint)param_3 >> 8);
  local_1e = (undefined1)param_4;
  local_1d = (undefined1)((uint)param_4 >> 8);
  CsrBtGattUtilCreateDbEntryFromUuid16(param_1,param_2,0x2802,2,0,4,&local_20,param_5);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
