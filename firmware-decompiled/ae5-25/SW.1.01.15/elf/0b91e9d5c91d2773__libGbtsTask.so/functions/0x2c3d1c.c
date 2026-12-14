// 功能：实现 CsrBtHogdAppCreateDb：初始化、分配或创建对象并建立所需关联；调用 CsrBtGattUtilCreatePrimaryServiceWith16BitUuid、CsrBtGattUtilCreateCharacDefinitionWith16BitUuid、CsrBtGattUtilCreateClientCharacConfiguration、CsrBtGattUtilCreateDbEntryFromUuid16、__stack_chk_fail，操作全局量 DAT_004349…
// 名称：CsrBtHogdAppCreateDb
// 地址：0x2c3d1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHogdAppCreateDb(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_32;
  undefined4 local_30;
  int local_2c;

  local_32 = *(undefined2 *)(param_1 + 0x28);
  local_2c = __stack_chk_guard;
  local_30 = 0;
  uVar2 = CsrBtGattUtilCreatePrimaryServiceWith16BitUuid(0,&local_32,0x1812,1,&local_30);
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,6,0x2a4e,0xb2,0,0,&local_30);
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,0x12,0x2a4d,0x90,0,0,&local_30);
  uVar2 = CsrBtGattUtilCreateClientCharacConfiguration(uVar2,&local_32,0,&local_30);
  uVar2 = CsrBtGattUtilCreateDbEntryFromUuid16(uVar2,&local_32,0x2908,2,0,2,&DAT_004349e8,&local_30)
  ;
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,10,0x2a4d,0xb2,0,0,&local_30);
  uVar2 = CsrBtGattUtilCreateDbEntryFromUuid16(uVar2,&local_32,0x2908,2,0,2,&DAT_004349ec,&local_30)
  ;
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,2,0x2a4b,0x80,0x76,&DAT_004349f0,&local_30);
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,0x12,0x2a33,0x90,0,0,&local_30);
  uVar2 = CsrBtGattUtilCreateClientCharacConfiguration(uVar2,&local_32,0,&local_30);
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,2,0x2a4a,0x80,4,&DAT_00434a68,&local_30);
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,4,0x2a4c,0x22,0,0,&local_30);
  uVar2 = CsrBtGattUtilCreatePrimaryServiceWith16BitUuid(uVar2,&local_32,0x180f,0,&local_30);
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,0x12,0x2a19,0x90,0,0,&local_30);
  uVar2 = CsrBtGattUtilCreateClientCharacConfiguration(uVar2,&local_32,0,&local_30);
  uVar2 = CsrBtGattUtilCreatePrimaryServiceWith16BitUuid(uVar2,&local_32,0x180a,0,&local_30);
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,2,0x2a29,0x80,4,&DAT_00434a6c,&local_30);
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,2,0x2a24,0x80,4,&DAT_00434a70,&local_30);
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,2,0x2a25,0x80,4,&DAT_00434a70,&local_30);
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,2,0x2a27,0x80,4,&DAT_00434a70,&local_30);
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,2,0x2a26,0x80,4,&DAT_00434a70,&local_30);
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,2,0x2a28,0x80,4,&DAT_00434a70,&local_30);
  uVar2 = CsrBtGattUtilCreatePrimaryServiceWith16BitUuid(uVar2,&local_32,0x1813,0,&local_30);
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,4,0x2a4f,0x22,0,0,&local_30);
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,0x10,0x2a31,0x80,0,0,&local_30);
  uVar2 = CsrBtGattUtilCreateClientCharacConfiguration(uVar2,&local_32,0,&local_30);
  iVar1 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  *(undefined2 *)(param_1 + 0x2a) = local_32;
  if (local_2c != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
