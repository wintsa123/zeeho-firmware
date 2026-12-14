// 功能：实现 CsrBtGattUtilCreateCharacDefinitionWith128BitUuid：初始化、分配或创建对象并建立所需关联；调用 FUN_002e238c、CsrBtGattUtilCreateDbEntryFromUuid16、CsrBtGattUtilCreateDbEntryFromUuid128、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattUtilCreateCharacDefinitionWith128BitUuid
// 地址：0x2e5a64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattUtilCreateCharacDefinitionWith128BitUuid
               (undefined4 param_1,ushort *param_2,undefined4 param_3,undefined4 *param_4,
               undefined2 param_5,undefined2 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined4 local_3d;
  undefined4 local_39;
  undefined4 local_35;
  undefined4 local_31;
  int local_2c;

  local_2c = __stack_chk_guard;
  uVar1 = FUN_002e238c(param_3);
  local_3d = *param_4;
  local_39 = param_4[1];
  local_3e = (undefined1)(*param_2 + 1 >> 8);
  local_35 = param_4[2];
  local_31 = param_4[3];
  local_3f = (undefined1)(*param_2 + 1);
  local_40 = (undefined1)param_3;
  uVar2 = CsrBtGattUtilCreateDbEntryFromUuid16(param_1,param_2,0x2803,2,0,0x13,&local_40,param_8);
  CsrBtGattUtilCreateDbEntryFromUuid128(uVar2,param_2,param_4,uVar1,param_5,param_6,param_7,param_8)
  ;
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
