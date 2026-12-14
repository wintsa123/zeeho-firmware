// 功能：实现 CsrBtGattUtilCreatePrimaryServiceWith16BitUuid：初始化、分配或创建对象并建立所需关联；调用 CsrBtGattUtilCreateDbEntryFromUuid16、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtGattUtilCreatePrimaryServiceWith16BitUuid
// 地址：0x2e57b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattUtilCreatePrimaryServiceWith16BitUuid
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 local_20;
  undefined1 local_1f;
  int local_1c;

  if (param_4 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x800;
  }
  local_1c = __stack_chk_guard;
  local_20 = (undefined1)param_3;
  local_1f = (undefined1)((uint)param_3 >> 8);
  CsrBtGattUtilCreateDbEntryFromUuid16(param_1,param_2,0x2800,2,uVar1,2,&local_20,param_5);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
