// 功能：实现 aiot_bootstrap_init：初始化、分配或创建对象并建立所需关联；调用 aiot_sysdep_get_portfile、core_global_init、core_global_deinit、memset、core_strdup，使用字符串 "Bootstrap"，根据条件分支处理，读写参数对象字段。
// 名称：aiot_bootstrap_init
// 地址：0x1b4b0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int * aiot_bootstrap_init(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;

  puVar1 = (undefined4 *)aiot_sysdep_get_portfile();
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = core_global_init(), -1 < iVar2)) {
    piVar3 = (int *)(*(code *)*puVar1)(0x60,"Bootstrap");
    if (piVar3 == (int *)0x0) {
      core_global_deinit(puVar1);
      return (int *)0x0;
    }
    memset(piVar3 + 1,0,0x5c);
    *piVar3 = (int)puVar1;
    iVar2 = core_strdup(puVar1,piVar3 + 8,"iot-auth-global.aliyuncs.com","Bootstrap");
    if (-1 < iVar2) {
      *(undefined2 *)(piVar3 + 9) = 0x1bb;
      piVar3[7] = 0xc0;
      piVar3[0x10] = 5000;
      piVar3[0x11] = 5000;
      piVar3[0x12] = 5000;
      piVar3[0x13] = 2000;
      iVar2 = (**(code **)(*piVar3 + 0x2c))();
      *(undefined1 *)(piVar3 + 0xe) = 1;
      piVar3[0x14] = iVar2;
      return piVar3;
    }
    core_global_deinit(puVar1);
  }
  return (int *)0x0;
}
