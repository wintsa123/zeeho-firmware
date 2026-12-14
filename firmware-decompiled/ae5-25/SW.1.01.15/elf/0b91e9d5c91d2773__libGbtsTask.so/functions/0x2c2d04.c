// 功能：实现 CsrBtGenericSrvDbCreate：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrBtGattUtilCreatePrimaryServiceWith16BitUuid、CsrBtGattUtilCreateCharacDefinitionWith16BitUuid、CsrPmemFree、CsrBtGattUtilCreateClientCharacConfiguration，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGenericSrvDbCreate
// 地址：0x2c2d04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGenericSrvDbCreate(short param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  short local_32;
  undefined4 local_30;
  int local_2c;

  local_30 = 0;
  local_2c = __stack_chk_guard;
  puVar1 = (undefined1 *)CsrPmemAlloc();
  *puVar1 = 0x43;
  puVar1[1] = 0x53;
  puVar1[2] = 0x52;
  puVar1[3] = 0;
  local_32 = param_1;
  uVar2 = CsrBtGattUtilCreatePrimaryServiceWith16BitUuid(0,&local_32,0x180a,0,&local_30);
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,2,0x2a29,0,4,puVar1,&local_30);
  CsrPmemFree(puVar1);
  puVar1 = (undefined1 *)CsrPmemAlloc(4);
  puVar1[1] = 0x2e;
  puVar1[3] = 0;
  puVar1[2] = 0x34;
  *puVar1 = 0x31;
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,2,0x2a24,0,4,puVar1,&local_30);
  CsrPmemFree(puVar1);
  puVar1 = (undefined1 *)CsrPmemAlloc(4);
  puVar1[1] = 0x2e;
  puVar1[2] = 0x30;
  puVar1[3] = 0;
  *puVar1 = 0x31;
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,2,0x2a25,0,4,puVar1,&local_30);
  CsrPmemFree(puVar1);
  puVar1 = (undefined1 *)CsrPmemAlloc(4);
  puVar1[1] = 0x2e;
  puVar1[2] = 0x32;
  puVar1[3] = 0;
  *puVar1 = 0x31;
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,2,0x2a27,0,4,puVar1,&local_30);
  CsrPmemFree(puVar1);
  puVar1 = (undefined1 *)CsrPmemAlloc(4);
  puVar1[1] = 0x2e;
  puVar1[2] = 0x32;
  puVar1[3] = 0;
  *puVar1 = 0x31;
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,2,0x2a26,0,4,puVar1,&local_30);
  CsrPmemFree(puVar1);
  puVar1 = (undefined1 *)CsrPmemAlloc(4);
  puVar1[2] = 0x32;
  puVar1[1] = 0x2e;
  puVar1[3] = 0;
  *puVar1 = 0x31;
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,2,0x2a28,0,4,puVar1,&local_30);
  puVar1 = (undefined1 *)CsrPmemAlloc(5);
  *puVar1 = 0;
  puVar1[1] = 0;
  local_32 = param_1 + 0x20;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  uVar2 = CsrBtGattUtilCreatePrimaryServiceWith16BitUuid(uVar2,&local_32,0x1809,0,&local_30);
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,0x22,0x2a1c,0x20,5,puVar1,&local_30);
  uVar2 = CsrBtGattUtilCreateClientCharacConfiguration(uVar2,&local_32,0,&local_30);
  CsrPmemFree(puVar1);
  puVar1 = (undefined1 *)CsrPmemAlloc(1);
  *puVar1 = 0xab;
  local_32 = param_1 + 0x30;
  uVar2 = CsrBtGattUtilCreatePrimaryServiceWith16BitUuid(uVar2,&local_32,0x180f,0,&local_30);
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,0x12,0x2a1a,0x20,1,puVar1,&local_30);
  uVar2 = CsrBtGattUtilCreateClientCharacConfiguration(uVar2,&local_32,0,&local_30);
  CsrPmemFree(puVar1);
  puVar1 = (undefined1 *)CsrPmemAlloc(1);
  *puVar1 = 100;
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,6,0x2a19,0x20,1,puVar1,&local_30);
  CsrPmemFree(puVar1);
  puVar1 = (undefined1 *)CsrPmemAlloc(1);
  *puVar1 = 1;
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,6,0x2a3b,0x20,1,puVar1,&local_30);
  CsrPmemFree(puVar1);
  uVar2 = CsrBtGattUtilCreatePrimaryServiceWith16BitUuid(uVar2,&local_32,0xc001,0,&local_30);
  puVar1 = (undefined1 *)CsrPmemAlloc(1);
  *puVar1 = 1;
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_32,0x1a,0xc010,0x30,1,puVar1,&local_30);
  CsrPmemFree(puVar1);
  CsrBtGattUtilCreateClientCharacConfiguration(uVar2,&local_32,0,&local_30);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
