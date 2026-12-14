// 功能：实现 CsrBtGattUtilCreateSecondaryServiceWith128BitUuid：初始化、分配或创建对象并建立所需关联；调用 CsrBtGattUtilCreateDbEntryFromUuid16、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtGattUtilCreateSecondaryServiceWith128BitUuid
// 地址：0x2e58b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattUtilCreateSecondaryServiceWith128BitUuid
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtGattUtilCreateDbEntryFromUuid16(param_1,param_2,0x2801,2,0,0x10,param_3,param_4);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
