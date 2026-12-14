// 功能：实现 aiot_mqtt_init：初始化、分配或创建对象并建立所需关联；调用 aiot_sysdep_get_portfile、core_global_init、core_global_deinit、memset、FUN_00038594，操作全局量 DAT_00040f01，根据条件分支处理，读写参数对象字段。
// 名称：aiot_mqtt_init
// 地址：0x3582c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int * aiot_mqtt_init(void)

{
  undefined4 *puVar1;
  int iVar2;
  int extraout_r1;
  code *pcVar3;
  int *__s;
  undefined4 local_1c;

  local_1c = 0;
  puVar1 = (undefined4 *)aiot_sysdep_get_portfile();
  if ((puVar1 == (undefined4 *)0x0) || (iVar2 = core_global_init(), iVar2 < 0)) {
    __s = (int *)0x0;
  }
  else {
    __s = (int *)(*(code *)*puVar1)(0x118,&DAT_00040f01);
    if (__s == (int *)0x0) {
      core_global_deinit(puVar1);
    }
    else {
      (*(code *)puVar1[10])(&local_1c);
      memset(__s,0,0x118);
      *(undefined2 *)(__s + 0xc) = 0x4b0;
      *__s = (int)puVar1;
      __s[0xd] = 10000;
      __s[0xe] = 25000;
      *(undefined1 *)((int)__s + 0x32) = 1;
      *(undefined1 *)(__s + 0xf) = 2;
      *(undefined1 *)(__s + 0x14) = 1;
      __s[0x15] = 2000;
      *(undefined1 *)(__s + 0x18) = 1;
      FUN_00038594(local_1c,1000);
      __s[0x23] = 2000;
      __s[0x1c] = 5000;
      __s[0x1d] = 5000;
      __s[0x1e] = 3000;
      *(undefined2 *)(__s + 0x45) = 0x32;
      pcVar3 = (code *)puVar1[0xb];
      __s[0x19] = extraout_r1 + -500;
      __s[0x1a] = 0;
      iVar2 = (*pcVar3)();
      pcVar3 = (code *)puVar1[0xb];
      __s[0x25] = iVar2;
      iVar2 = (*pcVar3)();
      pcVar3 = (code *)puVar1[0xb];
      __s[0x26] = iVar2;
      iVar2 = (*pcVar3)();
      pcVar3 = (code *)puVar1[0xb];
      __s[0x27] = iVar2;
      iVar2 = (*pcVar3)();
      pcVar3 = (code *)puVar1[0xb];
      __s[0x28] = iVar2;
      iVar2 = (*pcVar3)();
      pcVar3 = (code *)puVar1[0xb];
      __s[0x29] = iVar2;
      iVar2 = (*pcVar3)();
      *(undefined1 *)(__s + 0x21) = 1;
      __s[0x2b] = (int)(__s + 0x2b);
      __s[0x2c] = (int)(__s + 0x2b);
      *(undefined1 *)(__s + 0x20) = 1;
      __s[0x2d] = (int)(__s + 0x2d);
      __s[0x2e] = (int)(__s + 0x2d);
      __s[0x2f] = (int)(__s + 0x2f);
      __s[0x30] = (int)(__s + 0x2f);
      __s[0x2a] = iVar2;
    }
  }
  return __s;
}
