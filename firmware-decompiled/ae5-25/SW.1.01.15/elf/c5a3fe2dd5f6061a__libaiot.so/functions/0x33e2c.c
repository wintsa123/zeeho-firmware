// 功能：实现 core_http_init：初始化、分配或创建对象并建立所需关联；调用 aiot_sysdep_get_portfile、memset，操作全局量 DAT_00038ed1，根据条件分支处理，读写参数对象字段。
// 名称：core_http_init
// 地址：0x33e2c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int * core_http_init(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;

  puVar1 = (undefined4 *)aiot_sysdep_get_portfile();
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(*(code *)*puVar1)(0x80,&DAT_00038ed1);
    if (piVar2 != (int *)0x0) {
      memset(piVar2 + 1,0,0x7c);
      *piVar2 = (int)puVar1;
      piVar2[8] = 10000;
      piVar2[9] = 5000;
      piVar2[10] = 5000;
      piVar2[0xd] = 0x80;
      piVar2[0xe] = 0x80;
      piVar2[0xc] = 2000;
      iVar3 = (*(code *)puVar1[0xb])();
      pcVar4 = *(code **)(*piVar2 + 0x2c);
      piVar2[0x15] = iVar3;
      iVar3 = (*pcVar4)();
      pcVar4 = *(code **)(*piVar2 + 0x2c);
      piVar2[0x16] = iVar3;
      iVar3 = (*pcVar4)();
      *(undefined1 *)(piVar2 + 0x13) = 1;
      piVar2[0x17] = iVar3;
    }
  }
  return piVar2;
}
